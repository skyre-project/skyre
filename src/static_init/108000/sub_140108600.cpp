// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 1434867d0 from "SceneAccum")
#include "static_object.h"

extern "C" char DAT_1434867d0[];
extern "C" char desc_1417f0c38[];
extern "C" void sub_1417c6300();

extern "C" void sub_140108600() {
    static_object::String(DAT_1434867d0, desc_1417f0c38, sub_1417c6300);
}
