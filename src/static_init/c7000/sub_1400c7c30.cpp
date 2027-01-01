// name: InitStaticBSFixedString  // src: GUESS (confidence: medium) (calls BSFixedString ctor on a global from a literal, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259fe0[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_1417af1a0();

extern "C" void sub_1400c7c30() {
    static_object::StringNoexcept(DAT_143259fe0, str_Empty_19, sub_1417af1a0);
}
