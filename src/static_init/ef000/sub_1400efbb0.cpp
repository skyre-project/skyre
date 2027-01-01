// name: FixedString_ShadowMapRender_Init  // src: EXE (constructs the BSFixedString at 14333af38 from "ShadowMapRender")
#include "static_object.h"

extern "C" char DAT_14333af38[];
extern "C" char desc_1417f0c48[];
extern "C" void sub_1417b5520();

extern "C" void sub_1400efbb0() {
    static_object::String(DAT_14333af38, desc_1417f0c48, sub_1417b5520);
}
