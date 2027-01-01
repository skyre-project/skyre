// name: FixedString_UpdateWaterSystemAccum_Init  // src: EXE (constructs the BSFixedString at 14219e798 from "UpdateWaterSystemAccum")
#include "static_object.h"

extern "C" char DAT_14219e798[];
extern "C" void BSFixedString_Release_On_3ffc0();

extern "C" void sub_14000d8d0() {
    static_object::String(DAT_14219e798, "UpdateWaterSystemAccum", BSFixedString_Release_On_3ffc0);
}
