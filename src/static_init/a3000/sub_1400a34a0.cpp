// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 1432440b0 from "RestartRenderTexture")
#include "static_object.h"

extern "C" char DAT_1432440b0[];
extern "C" void sub_14179a150();

extern "C" void sub_1400a34a0() {
    static_object::String(DAT_1432440b0, "RestartRenderTexture", sub_14179a150);
}
