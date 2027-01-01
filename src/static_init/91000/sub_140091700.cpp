// name: StaticInit_AtExit_GFxValue_ObjectInterface_ObjectRelease_143204d40  // src: GUESS (confidence: high) (only registers sub_141790ec0 for exit, which calls GFxValue::ObjectInterface::ObjectRelease; the global at 143204d40; used by sub_14057c1b0)
#include "static_object.h"

extern "C" void sub_141790ec0();

extern "C" void sub_140091700() {
    crt_atexit(sub_141790ec0);
}
