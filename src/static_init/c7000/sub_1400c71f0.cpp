// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global, then registers its atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259ea8[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417aee70();

extern "C" void sub_1400c71f0() {
    static_object::StringNoexcept(DAT_143259ea8, str_Empty_19, sub_1417aee70);
}
