// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 1431e0c58 from "SceneAccum")
#include "static_object.h"

extern "C" char DAT_1431e0c58[];
extern "C" void sub_14174e2e0();

extern "C" void sub_140024230() {
    static_object::String(DAT_1431e0c58, "SceneAccum", sub_14174e2e0);
}
