// name: InitStaticBSFixedString  // src: GUESS (confidence: medium) (calls BSFixedString ctor on a global from a literal, then registers its atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259fa8[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_1417af0f0();

extern "C" void sub_1400c7a40() {
    static_object::StringNoexcept(DAT_143259fa8, str_Empty_19, sub_1417af0f0);
}
