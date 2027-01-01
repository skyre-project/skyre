// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 1431e0760 from "stDirShadowAccumS")
#include "static_object.h"

extern "C" char DAT_1431e0760[];
extern "C" void sub_14174c750();

extern "C" void sub_140021280() {
    static_object::String(DAT_1431e0760, "stDirShadowAccumS", sub_14174c750);
}
