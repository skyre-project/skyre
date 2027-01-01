// name: StaticInit_AtExit_ReleaseStaticMMPointer_143204d60  // src: GUESS (confidence: high) (only registers sub_1417910c0 for exit, which is ReleaseStaticMMPointer; the global at 143204d60; used by BNetAccountMenu::HandleGFxFunction sub_14057b4a0)
#include "static_object.h"

extern "C" void ReleaseStaticMMPointer();

extern "C" void sub_140091760() {
    crt_atexit(ReleaseStaticMMPointer);
}
