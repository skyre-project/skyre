// name: StaticInit_BSFixedString  // src: GUESS (confidence: medium) (calls BSFixedString ctor on a global with a descriptor, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259cf8[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417aea60();

extern "C" void sub_1400c6530() {
    static_object::StringNoexcept(DAT_143259cf8, str_Empty_19, sub_1417aea60);
}
