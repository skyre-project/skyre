// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 1433d5780 from "stDirShadowAccumS")
#include "static_object.h"

extern "C" char DAT_1433d5780[];
extern "C" char desc_1417f0e60[];
extern "C" void sub_1417c1e00();

extern "C" void sub_140100ed0() {
    static_object::String(DAT_1433d5780, desc_1417f0e60, sub_1417c1e00);
}
