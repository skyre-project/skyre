// name: RunStaticInit_BSFixedString_c6000  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global, then registers its atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259d10[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417aea90();

extern "C" void sub_1400c65f0() {
    static_object::StringNoexcept(DAT_143259d10, str_Empty_19, sub_1417aea90);
}
