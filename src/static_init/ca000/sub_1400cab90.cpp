// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 14325a720 from "~Misc")
#include "static_object.h"

extern "C" char DAT_14325a720[];
extern "C" char desc_141817348[];
extern "C" void sub_1417b0420();

extern "C" void sub_1400cab90() {
    static_object::String(DAT_14325a720, desc_141817348, sub_1417b0420);
}
