// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14332fe18 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_14332fe18[];
extern "C" char desc_1417dfac0[];
extern "C" void sub_1417b2bd0();

extern "C" void sub_1400e9300() {
    static_object::String(DAT_14332fe18, desc_1417dfac0, sub_1417b2bd0);
}
