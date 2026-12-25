// name: Actor_SelectFlagFromGlobalPredicate  // src: GUESS (confidence: low) (loads a global, tests a predicate, tail-calls with 1 and 8-or-6; purpose unclear)
// sub_1406e5980: pass 1 and (pred(global) ? 8 : 6) to sub_140ec1dd0 as a tail call
#include "types/Struct_141169070.h"
#include "global_names.h"  // global names
extern "C" void BSThreadStagesManager_WaitOnThreadStage(void* arg0 /* src: GUESS (low) */, void* selector /* src: GUESS (low) */);  // 140ec1dd0
extern "C" bool UI_QPauseMenuDisabled(void* obj /* src: GUESS (low) */);  // 1411696e0
extern "C" char* DAT_14219e5c0;

extern "C" void sub_1406e5980() {
    Struct_141169070* globalObj = (Struct_141169070*)UI_pInstance;  // src: GUESS (low)
    bool pred = UI_QPauseMenuDisabled(globalObj);  // src: GUESS (medium)
    BSThreadStagesManager_WaitOnThreadStage((char*)1, pred ? (char*)8 : (char*)6);
}
