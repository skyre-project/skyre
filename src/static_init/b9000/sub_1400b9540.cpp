// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143257e10 from "Keys")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257e10[];
extern "C" char DAT_1418172c4[];
extern "C" void BSFixedString_Release_On_a7350();

extern "C" void sub_1400b9540() {
    static_object::String(DAT_143257e10, str_Keys, BSFixedString_Release_On_a7350);
}
