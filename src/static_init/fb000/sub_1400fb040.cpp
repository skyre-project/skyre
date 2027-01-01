// name: StaticInit_AtExit_ReleaseGlobalSharedControlBlock_143359b38  // src: GUESS (confidence: high) (only registers sub_1417bc900 for exit, which is ReleaseGlobalSharedControlBlock; the global at 143359b38; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedControlBlock_bc900();

extern "C" void sub_1400fb040() {
    crt_atexit(ReleaseGlobalSharedControlBlock_bc900);
}
