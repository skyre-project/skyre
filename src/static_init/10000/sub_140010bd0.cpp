// name: StaticInit_AtExit_ClearElementArray_142079580  // src: GUESS (confidence: high) (only registers sub_141742250 for exit, which calls ClearElementArray; the global at 142079580; used by ShutdownFormStaticData sub_14020dd20)
#include "static_object.h"

extern "C" void sub_141742250();

extern "C" void sub_140010bd0() {
    crt_atexit(sub_141742250);
}
