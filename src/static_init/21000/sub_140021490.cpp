// name: FixedString_InitRenderTarget_Init  // src: EXE (constructs the BSFixedString at 1431e0680 from "InitRenderTarget")
#include "static_object.h"

extern "C" char DAT_1431e0680[];
extern "C" void sub_14174c800();

extern "C" void sub_140021490() {
    static_object::String(DAT_1431e0680, "InitRenderTarget", sub_14174c800);
}
