// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14333bcd0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_14333bcd0[];
extern "C" char desc_1417dfac0[];
extern "C" void sub_1417b5820();

extern "C" void sub_1400f0390() {
    static_object::String(DAT_14333bcd0, desc_1417dfac0, sub_1417b5820);
}
