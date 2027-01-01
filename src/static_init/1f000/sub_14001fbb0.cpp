// name: StaticInit_AtExit_TESNPC_ReleaseRefEntryArray_14209c960  // src: GUESS (confidence: high) (only registers sub_14174ba60 for exit, which calls ReleaseRefEntryArray; the global at 14209c960; used by TESNPC::ApplyCachedFaceGenEntry sub_1403c14a0)
#include "static_object.h"

extern "C" void sub_14174ba60();

extern "C" void sub_14001fbb0() {
    crt_atexit(sub_14174ba60);
}
