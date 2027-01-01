// name: FixedString_UpdateWaterSystem_Init  // src: EXE (constructs the BSFixedString at 143255f38 from "UpdateWaterSystem")
#include "static_object.h"

extern "C" char DAT_143255f38[];
extern "C" void sub_1417a53f0();

extern "C" void sub_1400b5460() {
    static_object::String(DAT_143255f38, "UpdateWaterSystem", sub_1417a53f0);
}
