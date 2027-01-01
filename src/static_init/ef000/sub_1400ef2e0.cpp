// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14333ae78 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_14333ae78[];
extern "C" char desc_1417dfac0[];
extern "C" void sub_1417b5260();

extern "C" void sub_1400ef2e0() {
    static_object::String(DAT_14333ae78, desc_1417dfac0, sub_1417b5260);
}
