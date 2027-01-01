// name: StaticInit_BSFixedString_c6000  // src: GUESS (confidence: low) (Calls BSFixedString ctor on a global then registers an atexit destructor; a static-initializer thunk)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259d28[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417aeac0();

extern "C" void sub_1400c66b0() {
    static_object::StringNoexcept(DAT_143259d28, str_Empty_19, sub_1417aeac0);
}
