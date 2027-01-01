// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143331f38 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143331f38[];
extern "C" char desc_1417dfac0[];
extern "C" void sub_1417b2c60();

extern "C" void sub_1400e9690() {
    static_object::String(DAT_143331f38, desc_1417dfac0, sub_1417b2c60);
}
