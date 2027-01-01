// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1433511f8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1433511f8[];
extern "C" char desc_1417dfac0[];
extern "C" void sub_1417b7c40();

extern "C" void sub_1400f5db0() {
    static_object::String(DAT_1433511f8, desc_1417dfac0, sub_1417b7c40);
}
