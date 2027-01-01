// name: StaticInit_BSFixedString_c7000  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global, then registers an atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259e70[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417aee30();

extern "C" void sub_1400c70f0() {
    static_object::StringNoexcept(DAT_143259e70, str_Empty_19, sub_1417aee30);
}
