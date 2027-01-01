// name: InitStaticBSFixedString  // src: GUESS (confidence: medium) (Constructs a BSFixedString global from a literal via ctor8, then registers an atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a030[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_1417af240();

extern "C" void sub_1400c7eb0() {
    static_object::StringNoexcept(DAT_14325a030, str_Empty_19, sub_1417af240);
}
