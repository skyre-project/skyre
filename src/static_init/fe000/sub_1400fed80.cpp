// name: InitStaticFixedString_fe000  // src: GUESS (confidence: medium) (constructs a BSFixedString global from a literal, then registers its destructor via atexit)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3ae0[];
extern "C" char DAT_141b58020[];
extern "C" void BSFixedString_Release_On_c09e0();

extern "C" void sub_1400fed80() {
    static_object::StringNoexcept(DAT_1433d3ae0, str_Empty_19, BSFixedString_Release_On_c09e0);
}
