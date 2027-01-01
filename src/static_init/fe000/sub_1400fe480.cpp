// name: InitStaticBSFixedString_Default  // src: GUESS (confidence: medium) (constructs a BSFixedString global from "Default", then registers an atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d39a8[];
extern "C" char DAT_141b58020[];
extern "C" void BSFixedString_Release_On_c0790();

extern "C" void sub_1400fe480() {
    static_object::StringNoexcept(BSScript_NF_util_NativeFunctionBase_NativeFunctionBase_sEmptyStateNameC, str_Empty_19, BSFixedString_Release_On_c0790);
}
