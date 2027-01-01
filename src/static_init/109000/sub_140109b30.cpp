// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 143698dd0 from "DirectionalSwMap")
#include "static_object.h"

extern "C" char DAT_143698dd0[];
extern "C" char desc_1417f0bf0[];
extern "C" void sub_1417c6e20();

extern "C" void sub_140109b30() {
    static_object::String(DAT_143698dd0, desc_1417f0bf0, sub_1417c6e20);
}
