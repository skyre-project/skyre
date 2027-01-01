// name: __cxx_global_var_init_BSFixedString  // src: GUESS (confidence: low) (runs BSFixedString ctor on a global from a literal, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a078[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_1417af2d0();

extern "C" void sub_1400c80f0() {
    static_object::StringNoexcept(DAT_14325a078, str_Empty_19, sub_1417af2d0);
}
