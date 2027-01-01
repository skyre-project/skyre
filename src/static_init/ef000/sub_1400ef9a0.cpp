// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 14333afe0 from "Refraction")
#include "static_object.h"

extern "C" char DAT_14333afe0[];
extern "C" char desc_1417f0dc0[];
extern "C" void sub_1417b5470();

extern "C" void sub_1400ef9a0() {
    static_object::String(DAT_14333afe0, desc_1417f0dc0, sub_1417b5470);
}
