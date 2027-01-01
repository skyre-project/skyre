// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 1433d56c8 from "DrawWorldRoot")
#include "static_object.h"

extern "C" char DAT_1433d56c8[];
extern "C" char desc_1417f0cd0[];
extern "C" void sub_1417c1e60();

extern "C" void sub_140100ff0() {
    static_object::String(DAT_1433d56c8, desc_1417f0cd0, sub_1417c1e60);
}
