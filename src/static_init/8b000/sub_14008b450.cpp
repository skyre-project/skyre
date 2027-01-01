// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 143203460 from "RestartRenderTexture")
#include "static_object.h"

extern "C" char DAT_143203460[];
extern "C" void sub_14178e7f0();

extern "C" void sub_14008b450() {
    static_object::String(DAT_143203460, "RestartRenderTexture", sub_14178e7f0);
}
