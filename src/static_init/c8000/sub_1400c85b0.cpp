// name: InitStaticBSFixedString_c8000  // src: GUESS (confidence: low) (static initializer builds a BSFixedString global from a literal, then registers an atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a110[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_1417af400();

extern "C" void sub_1400c85b0() {
    static_object::StringNoexcept(DAT_14325a110, str_Empty_19, sub_1417af400);
}
