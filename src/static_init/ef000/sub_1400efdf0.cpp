// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 14333aeb0 from "ZPrePassRegistering")
#include "static_object.h"

extern "C" char DAT_14333aeb0[];
extern "C" char desc_1417f0b08[];
extern "C" void sub_1417b55e0();

extern "C" void sub_1400efdf0() {
    static_object::String(DAT_14333aeb0, desc_1417f0b08, sub_1417b55e0);
}
