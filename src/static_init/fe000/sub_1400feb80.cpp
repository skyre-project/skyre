// name: StaticInit_BSFixedString_fe000  // src: GUESS (confidence: medium) (constructs a BSFixedString global from a literal, then registers its destructor via atexit)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char* DAT_1433d3aa8;
extern "C" char DAT_141b58020[];
extern "C" void BSFixedString_Release_On_c0960();

extern "C" void sub_1400feb80() {
    static_object::StringNoexcept(&sEmptyStateNameC_2, str_Empty_19, BSFixedString_Release_On_c0960);
}
