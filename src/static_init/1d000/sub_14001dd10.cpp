// name: FixedString_InitRenderTarget_Init  // src: EXE (constructs the BSFixedString at 1431dfe58 from "InitRenderTarget")
#include "static_object.h"

extern "C" char DAT_1431dfe58[];
extern "C" void sub_14174a860();

extern "C" void sub_14001dd10() {
    static_object::String(DAT_1431dfe58, "InitRenderTarget", sub_14174a860);
}
