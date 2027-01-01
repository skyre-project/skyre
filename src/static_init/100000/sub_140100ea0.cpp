// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 1433d5658 from "Depth")
#include "static_object.h"

extern "C" char DAT_1433d5658[];
extern "C" char desc_1417f0bd8[];
extern "C" void sub_1417c1df0();

extern "C" void sub_140100ea0() {
    static_object::String(DAT_1433d5658, desc_1417f0bd8, sub_1417c1df0);
}
