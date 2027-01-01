// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143258120 from "Keys")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258120[];
extern "C" char DAT_1418172c4[];
extern "C" void BSFixedString_Release_On_a81f0();

extern "C" void sub_1400bb2d0() {
    static_object::String(DAT_143258120, str_Keys, BSFixedString_Release_On_a81f0);
}
