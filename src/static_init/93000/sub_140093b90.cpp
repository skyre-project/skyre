// name: StaticInit_AtExit_GFxValue_ObjectInterface_ObjectRelease_143211b28  // src: GUESS (confidence: high) (only registers sub_141792830 for exit, which calls GFxValue::ObjectInterface::ObjectRelease; the global at 143211b28; used by sub_140600350)
#include "static_object.h"

extern "C" void sub_141792830();

extern "C" void sub_140093b90() {
    crt_atexit(sub_141792830);
}
