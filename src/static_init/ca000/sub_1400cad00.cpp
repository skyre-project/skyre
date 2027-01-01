// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 14325a6c8 from "Keys")
#include "static_object.h"

extern "C" char DAT_14325a6c8[];
extern "C" char desc_1418172c4[];
extern "C" void sub_1417b04d0();

extern "C" void sub_1400cad00() {
    static_object::String(DAT_14325a6c8, desc_1418172c4, sub_1417b04d0);
}
