// name: _GLOBAL__sub_I_c6000  // src: GUESS (confidence: low) (static-init thunk: calls BSFixedString ctor on a global, then atexit-registers its dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259cc8[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417aea00();

extern "C" void sub_1400c63b0() {
    static_object::StringNoexcept(DAT_143259cc8, str_Empty_19, sub_1417aea00);
}
