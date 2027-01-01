// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 143257dd8 from "Weapons")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257dd8[];
extern "C" char DAT_141817288[];
extern "C" void BSFixedString_Release_On_a73c0();

extern "C" void sub_1400b9690() {
    static_object::String(DAT_143257dd8, str_Weapons, BSFixedString_Release_On_a73c0);
}
