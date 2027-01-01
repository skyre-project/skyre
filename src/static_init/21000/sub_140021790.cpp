// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 1431e0668 from "SceneAccum")
#include "static_object.h"

extern "C" char DAT_1431e0668[];
extern "C" void sub_14174c900();

extern "C" void sub_140021790() {
    static_object::String(DAT_1431e0668, "SceneAccum", sub_14174c900);
}
