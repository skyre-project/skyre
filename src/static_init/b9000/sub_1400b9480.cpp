// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 143257e28 from "~Weapons")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257e28[];
extern "C" char DAT_1418172e0[];
extern "C" void BSFixedString_Release_On_a7310();

extern "C" void sub_1400b9480() {
    static_object::String(DAT_143257e28, str_Weapons_2, BSFixedString_Release_On_a7310);
}
