// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14332ff70 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_14332ff70[];
extern "C" char desc_1417dfac0[];
extern "C" void sub_1417b2c30();

extern "C" void sub_1400e9620() {
    static_object::String(DAT_14332ff70, desc_1417dfac0, sub_1417b2c30);
}
