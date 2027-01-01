// name: StaticInit_BSFixedGlobal  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global, then registers an atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259da8[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417aebd0();

extern "C" void sub_1400c6ab0() {
    static_object::StringNoexcept(DAT_143259da8, str_Empty_19, sub_1417aebd0);
}
