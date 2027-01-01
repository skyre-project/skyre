// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14332fe40 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_14332fe40[];
extern "C" char desc_1417dfac0[];
extern "C" void sub_1417b2be0();

extern "C" void sub_1400e9350() {
    static_object::String(DAT_14332fe40, desc_1417dfac0, sub_1417b2be0);
}
