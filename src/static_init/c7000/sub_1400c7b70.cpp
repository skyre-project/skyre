// name: StaticInit_BSFixedString_c7000  // src: GUESS (confidence: medium) (constructs a global from a string literal via BSFixedString ctor, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259fc8[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_1417af170();

extern "C" void sub_1400c7b70() {
    static_object::StringNoexcept(DAT_143259fc8, str_Empty_19, sub_1417af170);
}
