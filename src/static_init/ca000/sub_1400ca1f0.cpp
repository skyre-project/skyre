// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 14325a5c0 from "RestartRenderTexture")
#include "static_object.h"

extern "C" char DAT_14325a5c0[];
extern "C" void sub_1417affc0();

extern "C" void sub_1400ca1f0() {
    static_object::String(DAT_14325a5c0, "RestartRenderTexture", sub_1417affc0);
}
