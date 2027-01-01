// name: StaticInit_AtExit_ReleaseStaticMMBuffer_143211b38  // src: GUESS (confidence: high) (only registers sub_1417927d0 for exit, which is ReleaseStaticMMBuffer; the global at 143211b38; used by SetMessageOfTheDayReceiver sub_1406000e0)
#include "static_object.h"

extern "C" void ReleaseStaticMMBuffer();

extern "C" void sub_140093b80() {
    crt_atexit(ReleaseStaticMMBuffer);
}
