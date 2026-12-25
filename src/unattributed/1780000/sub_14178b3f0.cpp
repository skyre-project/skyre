// name: AtExit_ProcedureFactoryList_1431eae18  // src: GUESS (confidence: medium) (exit handler: clears the global list in which the BGSProcedure classes register their factories)
// atexit destructor thunk: runs sub_14045cbf0 (dtor on the static object) on 0x1431eae18.
#include "global_names.h"  // global names
extern "C" char DAT_1431eae18[];
extern "C" void sub_14045cbf0(void* self);

extern "C" void sub_14178b3f0() {
    sub_14045cbf0(BGSProcedurePatrol_InitSDM_static_data_2);
}
