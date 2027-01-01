// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 14333aee8 from "UDImageSpace")
#include "static_object.h"

extern "C" char DAT_14333aee8[];
extern "C" char desc_1417f0ba8[];
extern "C" void sub_1417b5550();

extern "C" void sub_1400efc40() {
    static_object::String(DAT_14333aee8, desc_1417f0ba8, sub_1417b5550);
}
