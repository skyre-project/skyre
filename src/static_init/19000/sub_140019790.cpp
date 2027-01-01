// name: StaticInit_AtExit_BGSLocation_ClearEntriesAndFree_14207b6f0  // src: GUESS (confidence: high) (only registers sub_141747dd0 for exit, which calls ClearEntriesAndFree; the global at 14207b6f0; used by BGSLocation::Load sub_1402984e0)
#include "static_object.h"

extern "C" void sub_141747dd0();

extern "C" void sub_140019790() {
    crt_atexit(sub_141747dd0);
}
