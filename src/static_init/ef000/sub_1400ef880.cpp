// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 14333b010 from "MainPassCulling")
#include "static_object.h"

extern "C" char DAT_14333b010[];
extern "C" char desc_1417f0e18[];
extern "C" void sub_1417b5410();

extern "C" void sub_1400ef880() {
    static_object::String(DAT_14333b010, desc_1417f0e18, sub_1417b5410);
}
