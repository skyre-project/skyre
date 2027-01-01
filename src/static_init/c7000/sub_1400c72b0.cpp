// name: StaticInit_BSFixedString  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global, then registers its atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259ec0[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417aeea0();

extern "C" void sub_1400c72b0() {
    static_object::StringNoexcept(DAT_143259ec0, str_Empty_19, sub_1417aeea0);
}
