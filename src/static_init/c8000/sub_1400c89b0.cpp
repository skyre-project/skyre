// name: RegisterStaticBSFixedString  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global from a literal, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a190[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_1417af500();

extern "C" void sub_1400c89b0() {
    static_object::StringNoexcept(DAT_14325a190, str_Empty_19, sub_1417af500);
}
