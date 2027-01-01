// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14332e3b8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_14332e3b8[];
extern "C" char desc_1417dfac0[];
extern "C" void sub_1417b2720();

extern "C" void sub_1400e8b80() {
    static_object::String(DAT_14332e3b8, desc_1417dfac0, sub_1417b2720);
}
