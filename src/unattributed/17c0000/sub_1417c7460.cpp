// name: BSMsgDialogSystemUtility_AtExit  // src: GUESS (confidence: medium) (atexit destructor tail-calls dtor of DAT_143699e58, typed BSMsgDialogSystemUtility)
// sub_1417c7460 -- atexit destructor for the static object DAT_143699e58: tail-calls its dtor sub_14159f400(&DAT_143699e58).
#include "global_names.h"  // global names
extern "C" char DAT_143699e58[];
extern "C" void BSMsgDialogSystemUtility_dtor(void*);  // 14159f400
extern "C" void sub_1417c7460() {
    BSMsgDialogSystemUtility_dtor(g_BSMsgDialogSystemUtility);
}
