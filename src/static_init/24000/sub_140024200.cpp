// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 1431e0ca8 from "RestartRenderTexture")
#include "static_object.h"

extern "C" char DAT_1431e0ca8[];
extern "C" void sub_14174e2d0();

extern "C" void sub_140024200() {
    static_object::String(DAT_1431e0ca8, "RestartRenderTexture", sub_14174e2d0);
}
