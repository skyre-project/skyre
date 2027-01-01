// name: __cxx_global_var_init_c6000  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global, then registers atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259e40[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417aed70();

extern "C" void sub_1400c6f10() {
    static_object::StringNoexcept(DAT_143259e40, str_Empty_19, sub_1417aed70);
}
