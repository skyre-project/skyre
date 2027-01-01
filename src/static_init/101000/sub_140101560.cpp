// name: FixedString_UpdateWaterSystemAccum_Init  // src: EXE (constructs the BSFixedString at 1433d5760 from "UpdateWaterSystemAccum")
#include "static_object.h"

extern "C" char DAT_1433d5760[];
extern "C" char desc_1417f0e00[];
extern "C" void sub_1417c2030();

extern "C" void sub_140101560() {
    static_object::String(DAT_1433d5760, desc_1417f0e00, sub_1417c2030);
}
