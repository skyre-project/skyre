// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 143244bc0 from "RestartRenderTexture")
#include "static_object.h"

extern "C" char DAT_143244bc0[];
extern "C" void sub_14179cc60();

extern "C" void sub_1400a6a70() {
    static_object::String(DAT_143244bc0, "RestartRenderTexture", sub_14179cc60);
}
