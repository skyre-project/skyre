// name: StaticInit_AtExit_ReleaseGlobalSharedRef_1433d36b0  // src: GUESS (confidence: high) (only registers sub_1417c0060 for exit, which is ReleaseGlobalSharedRef; the global at 1433d36b0; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedRef();

extern "C" void sub_1400fd980() {
    crt_atexit(ReleaseGlobalSharedRef);
}
