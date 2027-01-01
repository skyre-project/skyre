// name: FixedString_InitRenderTarget_Init  // src: EXE (constructs the BSFixedString at 1431e0c70 from "InitRenderTarget")
#include "static_object.h"

extern "C" char DAT_1431e0c70[];
extern "C" void sub_14174e1e0();

extern "C" void sub_140023f30() {
    static_object::String(DAT_1431e0c70, "InitRenderTarget", sub_14174e1e0);
}
