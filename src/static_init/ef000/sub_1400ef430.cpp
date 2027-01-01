// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 14333b038 from "1stPAccum")
#include "static_object.h"

extern "C" char DAT_14333b038[];
extern "C" char desc_1417f0e90[];
extern "C" void sub_1417b52a0();

extern "C" void sub_1400ef430() {
    static_object::String(DAT_14333b038, desc_1417f0e90, sub_1417b52a0);
}
