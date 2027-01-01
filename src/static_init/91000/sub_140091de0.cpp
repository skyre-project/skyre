// name: StaticInit_AtExit_GFxValue_ObjectInterface_ObjectRelease_1432111e8  // src: GUESS (confidence: high) (only registers sub_1417919a0 for exit, which calls GFxValue::ObjectInterface::ObjectRelease; the global at 1432111e8; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417919a0();

extern "C" void sub_140091de0() {
    crt_atexit(sub_1417919a0);
}
