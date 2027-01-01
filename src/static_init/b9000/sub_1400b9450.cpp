// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 143257e40 from "~Scrolls")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257e40[];
extern "C" char DAT_141817310[];
extern "C" void BSFixedString_Release_On_a7300();

extern "C" void sub_1400b9450() {
    static_object::String(DAT_143257e40, str_Scrolls_2, BSFixedString_Release_On_a7300);
}
