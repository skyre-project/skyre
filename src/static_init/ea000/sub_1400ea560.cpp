// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1433364e0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1433364e0[];
extern "C" char desc_1417dfac0[];
extern "C" void sub_1417b35e0();

extern "C" void sub_1400ea560() {
    static_object::String(DAT_1433364e0, desc_1417dfac0, sub_1417b35e0);
}
