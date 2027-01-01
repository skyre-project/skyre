// name: FixedString_UpdateWaterSystemAccum_Init  // src: EXE (constructs the BSFixedString at 1431e0740 from "UpdateWaterSystemAccum")
#include "static_object.h"

extern "C" char DAT_1431e0740[];
extern "C" void sub_14174c980();

extern "C" void sub_140021910() {
    static_object::String(DAT_1431e0740, "UpdateWaterSystemAccum", sub_14174c980);
}
