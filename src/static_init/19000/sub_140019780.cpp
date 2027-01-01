// name: StaticInit_AtExit_BGSLocation_BGSLocation_ClearEntryArray_14207b6c0  // src: GUESS (confidence: high) (only registers sub_141747dc0 for exit, which calls BGSLocation::ClearEntryArray; the global at 14207b6c0; used by BGSLocation::Load sub_1402984e0)
#include "static_object.h"

extern "C" void sub_141747dc0();

extern "C" void sub_140019780() {
    crt_atexit(sub_141747dc0);
}
