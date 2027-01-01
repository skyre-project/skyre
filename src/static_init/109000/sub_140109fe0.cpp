// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 143698e40 from "RestartRenderTexture")
#include "static_object.h"

extern "C" char DAT_143698e40[];
extern "C" char desc_1417f0cf0[];
extern "C" void sub_1417c6fb0();

extern "C" void sub_140109fe0() {
    static_object::String(DAT_143698e40, desc_1417f0cf0, sub_1417c6fb0);
}
