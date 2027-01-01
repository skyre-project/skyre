// name: StaticInit_BSFixedString_c6000  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global, then registers its atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259dd8[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417aec40();

extern "C" void sub_1400c6c60() {
    static_object::StringNoexcept(DAT_143259dd8, str_Empty_19, sub_1417aec40);
}
