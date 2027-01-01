// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 1433d56e0 from "1stPersonDraw")
#include "static_object.h"

extern "C" char DAT_1433d56e0[];
extern "C" char desc_1417f0d08[];
extern "C" void sub_1417c1e20();

extern "C" void sub_140100f30() {
    static_object::String(DAT_1433d56e0, desc_1417f0d08, sub_1417c1e20);
}
