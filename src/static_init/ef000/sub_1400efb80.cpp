// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 14333aed8 from "SetStates")
#include "static_object.h"

extern "C" char DAT_14333aed8[];
extern "C" char desc_1417f0b80[];
extern "C" void sub_1417b5510();

extern "C" void sub_1400efb80() {
    static_object::String(DAT_14333aed8, desc_1417f0b80, sub_1417b5510);
}
