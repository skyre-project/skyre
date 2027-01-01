// name: StaticInit_AtExit_NoCleanup_141793610  // src: GUESS (confidence: high) (only registers sub_141793610 for exit, an empty function)
#include "static_object.h"

extern "C" void sub_141793610();

extern "C" void sub_140099e80() {
    crt_atexit(sub_141793610);
}
