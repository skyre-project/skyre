// name: StaticInit_AtExit_TES_ReleaseStaticFileObj_14219e7e0  // src: GUESS (confidence: high) (only registers sub_14173e9c0 for exit, which is ReleaseStaticFileObj; the global at 14219e7e0; used by TES::UpdateCellAnimations sub_1401a1500)
#include "static_object.h"

extern "C" void sub_14173e9c0();

extern "C" void sub_14000b4b0() {
    crt_atexit(sub_14173e9c0);
}
