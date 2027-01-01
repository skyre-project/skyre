// name: StaticInit_AtExit_ClearElementArray_142079550  // src: GUESS (confidence: high) (only registers sub_141742230 for exit, which calls ClearElementArray; the global at 142079550; used by ShutdownFormStaticData sub_14020dd20)
#include "static_object.h"

extern "C" void sub_141742230();

extern "C" void sub_140010b90() {
    crt_atexit(sub_141742230);
}
