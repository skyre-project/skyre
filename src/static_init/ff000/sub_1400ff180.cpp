// name: InitStaticBSFixedString  // src: GUESS (confidence: medium) (constructs a BSFixedString global from a literal, then registers its destructor via atexit)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3be8[];
extern "C" char DAT_141b58020[];
extern "C" void BSFixedString_Release_On_c0b70();

extern "C" void sub_1400ff180() {
    static_object::StringNoexcept(DAT_1433d3be8, str_Empty_19, BSFixedString_Release_On_c0b70);
}
