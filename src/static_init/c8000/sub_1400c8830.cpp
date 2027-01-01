// name: __cxx_global_var_init_BSFixedString  // src: GUESS (confidence: medium) (one-shot call to BSFixedString ctor on a global with a string literal, then atexit dtor registration)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a160[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_1417af4a0();

extern "C" void sub_1400c8830() {
    static_object::StringNoexcept(DAT_14325a160, str_Empty_19, sub_1417af4a0);
}
