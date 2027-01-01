// name: _GLOBAL__sub_I_c7000  // src: GUESS (confidence: medium) (static-init thunk: constructs one global fixed string via ctor8, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259f18[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417aef90();

extern "C" void sub_1400c75a0() {
    static_object::StringNoexcept(DAT_143259f18, str_Empty_19, sub_1417aef90);
}
