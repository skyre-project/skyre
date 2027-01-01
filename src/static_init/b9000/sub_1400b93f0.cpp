// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143257e68 from "~Misc")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257e68[];
extern "C" char DAT_141817348[];
extern "C" void BSFixedString_Release_On_a72e0();

extern "C" void sub_1400b93f0() {
    static_object::String(DAT_143257e68, str_Misc_2, BSFixedString_Release_On_a72e0);
}
