// name: InitStaticBSFixedString  // src: GUESS (confidence: medium) (calls BSFixedString ctor on a global with a literal, then registers its atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a000[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_1417af1e0();

extern "C" void sub_1400c7d30() {
    static_object::StringNoexcept(DAT_14325a000, str_Empty_19, sub_1417af1e0);
}
