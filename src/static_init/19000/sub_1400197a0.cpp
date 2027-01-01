// name: StaticInit_AtExit_BGSLocation_BGSLocation_ClearRecordArray_14207b720  // src: GUESS (confidence: high) (only registers sub_141747de0 for exit, which calls BGSLocation::ClearRecordArray; the global at 14207b720; used by BGSLocation::LookupKeyLocked sub_14029b160)
#include "static_object.h"

extern "C" void sub_141747de0();

extern "C" void sub_1400197a0() {
    crt_atexit(sub_141747de0);
}
