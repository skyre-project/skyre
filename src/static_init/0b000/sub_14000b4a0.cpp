// name: StaticInit_AtExit_TES_StaticFile_Shutdown_14219e7d8  // src: GUESS (confidence: high) (only registers sub_14173e980 for exit, which is StaticFile_Shutdown; the global at 14219e7d8; used by TES::UpdateCellAnimations sub_1401a1500)
#include "static_object.h"

extern "C" void sub_14173e980();

extern "C" void sub_14000b4a0() {
    crt_atexit(sub_14173e980);
}
