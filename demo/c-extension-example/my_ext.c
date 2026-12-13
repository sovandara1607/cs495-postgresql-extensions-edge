#include "postgres.h"
#include "fmgr.h"
#include "tcop/utility.h"

PG_MODULE_MAGIC;

static ProcessUtility_hook_type prev_process_utility = NULL;

PG_FUNCTION_INFO_V1(add_one);

/*
 * SQL-callable C function exposed via my_ext--1.0.sql:
 *   SELECT add_one(41);  --> 42
 */
Datum
add_one(PG_FUNCTION_ARGS)
{
    int32 arg = PG_GETARG_INT32(0);
    PG_RETURN_INT32(arg + 1);
}

/*
 * Utility hook registered when preloaded via shared_preload_libraries = 'my_ext'.
 * Always chains to prev_process_utility or standard_ProcessUtility.
 */
static void
my_process_utility(PlannedStmt *pstmt,
                   const char *queryString,
                   bool readOnlyTree,
                   ProcessUtilityContext context,
                   ParamListInfo params,
                   QueryEnvironment *queryEnv,
                   DestReceiver *dest,
                   QueryCompletion *qc)
{
    elog(INFO, "[my_ext] Intercepted utility command: %s", queryString);

    if (prev_process_utility)
        prev_process_utility(pstmt, queryString, readOnlyTree, context,
                             params, queryEnv, dest, qc);
    else
        standard_ProcessUtility(pstmt, queryString, readOnlyTree, context,
                                params, queryEnv, dest, qc);
}

void
_PG_init(void)
{
    prev_process_utility = ProcessUtility_hook;
    ProcessUtility_hook = my_process_utility;
}
