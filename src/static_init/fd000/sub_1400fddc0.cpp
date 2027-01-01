// name: InitGlobalBSFixedString  // src: GUESS (confidence: medium) (constructs a BSFixedString in a global slot from a literal, then registers its destructor via atexit)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d37b8[];
extern "C" char DAT_141b58020[];
extern "C" void BSFixedString_Release_On_c0500();

extern "C" void sub_1400fddc0() {
    static_object::StringNoexcept(sEmptyStateNameC, str_Empty_19, BSFixedString_Release_On_c0500);
}
