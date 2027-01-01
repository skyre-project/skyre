// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1433508c8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1433508c8[];
extern "C" char desc_1417dfac0[];
extern "C" void sub_1417b5a50();

extern "C" void sub_1400f0a60() {
    static_object::String(DAT_1433508c8, desc_1417dfac0, sub_1417b5a50);
}
