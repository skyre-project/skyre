// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1433509f0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1433509f0[];
extern "C" char desc_1417dfac0[];
extern "C" void sub_1417b6210();

extern "C" void sub_1400f1c20() {
    static_object::String(DAT_1433509f0, desc_1417dfac0, sub_1417b6210);
}
