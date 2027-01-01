// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 143257df0 from "Scrolls")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257df0[];
extern "C" char DAT_1418172a0[];
extern "C" void BSFixedString_Release_On_a7380();

extern "C" void sub_1400b95d0() {
    static_object::String(DAT_143257df0, str_Scrolls, BSFixedString_Release_On_a7380);
}
