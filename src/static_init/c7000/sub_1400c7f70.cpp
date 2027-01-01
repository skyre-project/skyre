// name: StaticInit_BSFixedString_c7000  // src: GUESS (confidence: low) (constructs a BSFixedString global from a literal via ctor8, then registers an atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a048[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_1417af270();

extern "C" void sub_1400c7f70() {
    static_object::StringNoexcept(DAT_14325a048, str_Empty_19, sub_1417af270);
}
