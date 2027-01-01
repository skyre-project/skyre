// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14333bc30 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_14333bc30[];
extern "C" char desc_1417dfac0[];
extern "C" void sub_1417b5770();

extern "C" void sub_1400f0140() {
    static_object::String(DAT_14333bc30, desc_1417dfac0, sub_1417b5770);
}
