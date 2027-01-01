// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 1431e0708 from "ImageSpaceEffects")
#include "static_object.h"

extern "C" char DAT_1431e0708[];
extern "C" void sub_14174c7f0();

extern "C" void sub_140021460() {
    static_object::String(DAT_1431e0708, "ImageSpaceEffects", sub_14174c7f0);
}
