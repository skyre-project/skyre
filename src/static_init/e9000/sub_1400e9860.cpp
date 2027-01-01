// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1433355f0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1433355f0[];
extern "C" char desc_1417dfac0[];
extern "C" void sub_1417b2d60();

extern "C" void sub_1400e9860() {
    static_object::String(DAT_1433355f0, desc_1417dfac0, sub_1417b2d60);
}
