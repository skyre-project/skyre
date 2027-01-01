// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 1433d5718 from "DrawWorldEnd")
#include "static_object.h"

extern "C" char DAT_1433d5718[];
extern "C" char desc_1417f0d70[];
extern "C" void sub_1417c1e30();

extern "C" void sub_140100f60() {
    static_object::String(DAT_1433d5718, desc_1417f0d70, sub_1417c1e30);
}
