// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global, then registers atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259e58[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417aeda0();

extern "C" void sub_1400c6fd0() {
    static_object::StringNoexcept(DAT_143259e58, str_Empty_19, sub_1417aeda0);
}
