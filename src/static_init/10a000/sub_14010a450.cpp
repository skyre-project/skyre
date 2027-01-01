// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1436991b0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1436991b0[];
extern "C" char desc_1417dfac0[];
extern "C" void sub_1417c7100();

extern "C" void sub_14010a450() {
    static_object::String(DAT_1436991b0, desc_1417dfac0, sub_1417c7100);
}
