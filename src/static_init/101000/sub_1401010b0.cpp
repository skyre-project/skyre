// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 1433d5728 from "ImageSpaceEffects")
#include "static_object.h"

extern "C" char DAT_1433d5728[];
extern "C" char desc_1417f0d98[];
extern "C" void sub_1417c1ea0();

extern "C" void sub_1401010b0() {
    static_object::String(DAT_1433d5728, desc_1417f0d98, sub_1417c1ea0);
}
