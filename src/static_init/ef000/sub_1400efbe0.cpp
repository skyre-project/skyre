// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 14333afc8 from "StopRenderTarget")
#include "static_object.h"

extern "C" char DAT_14333afc8[];
extern "C" char desc_1417f0d80[];
extern "C" void sub_1417b5530();

extern "C" void sub_1400efbe0() {
    static_object::String(DAT_14333afc8, desc_1417f0d80, sub_1417b5530);
}
