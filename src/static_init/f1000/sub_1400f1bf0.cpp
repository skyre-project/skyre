// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1433509e8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1433509e8[];
extern "C" char desc_1417dfac0[];
extern "C" void sub_1417b6200();

extern "C" void sub_1400f1bf0() {
    static_object::String(DAT_1433509e8, desc_1417dfac0, sub_1417b6200);
}
