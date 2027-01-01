// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14331c6a0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_14331c6a0[];
extern "C" char desc_1417dfac0[];
extern "C" void sub_1417b1e80();

extern "C" void sub_1400e50d0() {
    static_object::String(DAT_14331c6a0, desc_1417dfac0, sub_1417b1e80);
}
