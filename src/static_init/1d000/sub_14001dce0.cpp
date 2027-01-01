// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 1431dfee0 from "ImageSpaceEffects")
#include "static_object.h"

extern "C" char DAT_1431dfee0[];
extern "C" void sub_14174a850();

extern "C" void sub_14001dce0() {
    static_object::String(DAT_1431dfee0, "ImageSpaceEffects", sub_14174a850);
}
