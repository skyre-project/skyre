// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14333fdd8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_14333fdd8[];
extern "C" char desc_1417dfac0[];
extern "C" void sub_1417b59f0();

extern "C" void sub_1400f06b0() {
    static_object::String(DAT_14333fdd8, desc_1417dfac0, sub_1417b59f0);
}
