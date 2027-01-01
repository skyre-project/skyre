// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 1431df058 from "RestartRenderTexture")
#include "static_object.h"

extern "C" char DAT_1431df058[];
extern "C" void BSFixedString_Release_On_49020();

extern "C" void sub_14001b2e0() {
    static_object::String(DAT_1431df058, "RestartRenderTexture", BSFixedString_Release_On_49020);
}
