// name: FixedString_UpdateWaterSystem_Init  // src: EXE (constructs the BSFixedString at 1431e0698 from "UpdateWaterSystem")
#include "static_object.h"

extern "C" char DAT_1431e0698[];
extern "C" void sub_14174c990();

extern "C" void sub_140021940() {
    static_object::String(DAT_1431e0698, "UpdateWaterSystem", sub_14174c990);
}
