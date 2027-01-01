// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 143255f58 from "RestartRenderTexture")
#include "static_object.h"

extern "C" char DAT_143255f58[];
extern "C" void sub_1417a5350();

extern "C" void sub_1400b5280() {
    static_object::String(DAT_143255f58, "RestartRenderTexture", sub_1417a5350);
}
