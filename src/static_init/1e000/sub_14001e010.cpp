// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 1431dfe40 from "SceneAccum")
#include "static_object.h"

extern "C" char DAT_1431dfe40[];
extern "C" void sub_14174a960();

extern "C" void sub_14001e010() {
    static_object::String(DAT_1431dfe40, "SceneAccum", sub_14174a960);
}
