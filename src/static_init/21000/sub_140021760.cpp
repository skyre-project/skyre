// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 1431e06b8 from "RestartRenderTexture")
#include "static_object.h"

extern "C" char DAT_1431e06b8[];
extern "C" void sub_14174c8f0();

extern "C" void sub_140021760() {
    static_object::String(DAT_1431e06b8, "RestartRenderTexture", sub_14174c8f0);
}
