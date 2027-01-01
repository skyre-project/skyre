// name: FixedString_bhkThreadMemorySource_Init  // src: EXE (constructs the BSFixedString at 1433399c0 from "bhkThreadMemorySource")
#include "static_object.h"

extern "C" char DAT_1433399c0[];
extern "C" char desc_141a96c60[];
extern "C" void sub_1417b5230();

extern "C" void sub_1400ef1a0() {
    static_object::String(DAT_1433399c0, desc_141a96c60, sub_1417b5230);
}
