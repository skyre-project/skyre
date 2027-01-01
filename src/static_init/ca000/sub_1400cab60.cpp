// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 14325a718 from "~Keys")
#include "static_object.h"

extern "C" char DAT_14325a718[];
extern "C" char desc_141817340[];
extern "C" void sub_1417b0410();

extern "C" void sub_1400cab60() {
    static_object::String(DAT_14325a718, desc_141817340, sub_1417b0410);
}
