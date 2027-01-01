// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 14333af80 from "RestartRenderTexture")
#include "static_object.h"

extern "C" char DAT_14333af80[];
extern "C" char desc_1417f0cf0[];
extern "C" void sub_1417b54e0();

extern "C" void sub_1400efaf0() {
    static_object::String(DAT_14333af80, desc_1417f0cf0, sub_1417b54e0);
}
