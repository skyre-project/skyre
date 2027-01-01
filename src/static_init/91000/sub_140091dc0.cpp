// name: StaticInit_AtExit_GFxValue_ObjectInterface_ObjectRelease_1432111d0  // src: GUESS (confidence: high) (only registers sub_141791900 for exit, which calls GFxValue::ObjectInterface::ObjectRelease; the global at 1432111d0; used by ModManagerMenu::Call sub_1405b01f0)
#include "static_object.h"

extern "C" void sub_141791900();

extern "C" void sub_140091dc0() {
    crt_atexit(sub_141791900);
}
