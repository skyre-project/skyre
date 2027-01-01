// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 14325a570 from "SceneAccum")
#include "static_object.h"

extern "C" char DAT_14325a570[];
extern "C" void sub_1417affd0();

extern "C" void sub_1400ca220() {
    static_object::String(DAT_14325a570, "SceneAccum", sub_1417affd0);
}
