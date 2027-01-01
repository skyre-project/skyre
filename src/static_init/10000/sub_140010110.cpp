// name: StaticInit_AtExit_NoCleanup_141741b50  // src: GUESS (confidence: high) (only registers sub_141741b50 for exit, an empty function)
#include "static_object.h"

extern "C" void sub_141741b50();

extern "C" void sub_140010110() {
    crt_atexit(sub_141741b50);
}
