// name: InitGlobalBSFixedString  // src: GUESS (confidence: medium) (constructs a BSFixedString global from a literal via ctor8, then registers its atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a060[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_1417af2a0();

extern "C" void sub_1400c8030() {
    static_object::StringNoexcept(DAT_14325a060, str_Empty_19, sub_1417af2a0);
}
