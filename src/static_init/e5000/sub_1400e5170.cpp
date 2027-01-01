// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14331d700 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_14331d700[];
extern "C" char desc_1417dfac0[];
extern "C" void sub_1417b1ed0();

extern "C" void sub_1400e5170() {
    static_object::String(DAT_14331d700, desc_1417dfac0, sub_1417b1ed0);
}
