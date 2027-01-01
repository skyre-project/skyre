// name: StaticInit_AtExit_NoCleanup_14178ed40  // src: GUESS (confidence: high) (only registers sub_14178ed40 for exit, an empty function)
#include "static_object.h"

extern "C" void sub_14178ed40();

extern "C" void sub_14008bf40() {
    crt_atexit(sub_14178ed40);
}
