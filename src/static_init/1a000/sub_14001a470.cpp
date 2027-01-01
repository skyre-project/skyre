// name: StaticInit_AtExit_NoCleanup_141748770  // src: GUESS (confidence: high) (only registers sub_141748770 for exit, an empty function)
#include "static_object.h"

extern "C" void sub_141748770();

extern "C" void sub_14001a470() {
    crt_atexit(sub_141748770);
}
