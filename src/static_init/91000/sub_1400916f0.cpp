// name: StaticInit_AtExit_GFxValue_ObjectInterface_ObjectRelease_143204d28  // src: GUESS (confidence: high) (only registers sub_141790e70 for exit, which calls GFxValue::ObjectInterface::ObjectRelease; the global at 143204d28; used by sub_14057b9c0)
#include "static_object.h"

extern "C" void ReleaseStaticGFxValue();

extern "C" void sub_1400916f0() {
    crt_atexit(ReleaseStaticGFxValue);
}
