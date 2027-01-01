// name: FixedString_UpdateWaterSystem_Init  // src: EXE (constructs the BSFixedString at 14219e6f0 from "UpdateWaterSystem")
#include "static_object.h"

extern "C" char DAT_14219e6f0[];
extern "C" void BSFixedString_Release_On_3ffd0();

extern "C" void sub_14000d900() {
    static_object::String(DAT_14219e6f0, "UpdateWaterSystem", BSFixedString_Release_On_3ffd0);
}
