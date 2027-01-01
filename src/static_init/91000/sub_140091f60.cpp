// name: StaticInit_AtExit_CallGlobalObjectVirtual228_1432111a8  // src: GUESS (confidence: high) (only registers sub_141791aa0 for exit, which is CallGlobalObjectVirtual228; the global at 1432111a8; used by ModManagerMenu::ModManagerMenu sub_1405aef50)
#include "static_object.h"

extern "C" void sub_141791aa0();

extern "C" void sub_140091f60() {
    crt_atexit(sub_141791aa0);
}
