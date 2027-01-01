// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 14333af10 from "DirectionalSwMap")
#include "static_object.h"

extern "C" char DAT_14333af10[];
extern "C" char desc_1417f0bf0[];
extern "C" void sub_1417b5350();

extern "C" void sub_1400ef640() {
    static_object::String(DAT_14333af10, desc_1417f0bf0, sub_1417b5350);
}
