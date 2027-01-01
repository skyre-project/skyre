// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 1432044c0 from "RestartRenderTexture")
#include "static_object.h"

extern "C" char DAT_1432044c0[];
extern "C" void sub_14178ff40();

extern "C" void sub_14008fc10() {
    static_object::String(DAT_1432044c0, "RestartRenderTexture", sub_14178ff40);
}
