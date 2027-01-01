// name: StaticInit_AtExit_ReleaseStaticGlobalBuffer_143204d70  // src: GUESS (confidence: high) (only registers sub_141791060 for exit, which is ReleaseStaticGlobalBuffer; the global at 143204d70; used by sub_14057c360)
#include "static_object.h"

extern "C" void ReleaseStaticGlobalBuffer_91060();

extern "C" void sub_140091750() {
    crt_atexit(ReleaseStaticGlobalBuffer_91060);
}
