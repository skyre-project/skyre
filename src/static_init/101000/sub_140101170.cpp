// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 1433d56c0 from "MainCulling")
#include "static_object.h"

extern "C" char DAT_1433d56c0[];
extern "C" char desc_1417f0cc0[];
extern "C" void sub_1417c1ee0();

extern "C" void sub_140101170() {
    static_object::String(DAT_1433d56c0, desc_1417f0cc0, sub_1417c1ee0);
}
