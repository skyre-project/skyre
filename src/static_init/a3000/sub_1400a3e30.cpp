// name: StaticInit_AtExit_CleanupStaticFreeList_143244290  // src: GUESS (confidence: high) (only registers sub_14179a630 for exit, which is CleanupStaticFreeList; the global at 143244290; used by QueueObjectForDeferredProcessing sub_140734ab0)
#include "static_object.h"

extern "C" void sub_14179a630();

extern "C" void sub_1400a3e30() {
    crt_atexit(sub_14179a630);
}
