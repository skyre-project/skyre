// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 143220900 from "SceneAccum")
#include "static_object.h"

extern "C" char DAT_143220900[];
extern "C" void sub_1417932c0();

extern "C" void sub_140097b40() {
    static_object::String(DAT_143220900, "SceneAccum", sub_1417932c0);
}
