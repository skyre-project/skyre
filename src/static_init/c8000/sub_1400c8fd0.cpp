// name: StaticInit_GlobalBSFixedString  // src: GUESS (confidence: medium) (calls BSFixedString ctor on a global from a literal, then registers its atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a248[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_1417afa70();

extern "C" void sub_1400c8fd0() {
    static_object::StringNoexcept(DAT_14325a248, str_Empty_19, sub_1417afa70);
}
