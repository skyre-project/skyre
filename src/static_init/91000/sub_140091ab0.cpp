// name: StaticInit_AtExit_Object_143210e40  // src: GUESS (confidence: medium) (only registers sub_141791420 for exit, which hands it to sub_1415a743c; the global at 143210e40; used by DispatchCommandCode sub_140582850)
#include "static_object.h"

extern "C" void StaticVector_Destroy();

extern "C" void sub_140091ab0() {
    crt_atexit(StaticVector_Destroy);
}
