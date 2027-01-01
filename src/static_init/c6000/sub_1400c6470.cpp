// name: StaticInit_BSFixedStringGlobal  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global, then registers atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259ce0[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417aea30();

extern "C" void sub_1400c6470() {
    static_object::StringNoexcept(DAT_143259ce0, str_Empty_19, sub_1417aea30);
}
