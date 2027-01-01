// name: StaticInit_AtExit_ClearGlobalNodeList_1421a3f00  // src: GUESS (confidence: high) (only registers sub_1417423c0 for exit, which is ClearGlobalNodeList; the global at 1421a3f00; used by TESForm::InitializeWithItems sub_140214220)
#include "static_object.h"

extern "C" void sub_1417423c0();

extern "C" void sub_140010e00() {
    crt_atexit(sub_1417423c0);
}
