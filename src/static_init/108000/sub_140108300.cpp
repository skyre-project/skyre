// name: FixedString_InitRenderTarget_Init  // src: EXE (constructs the BSFixedString at 1434867e8 from "InitRenderTarget")
#include "static_object.h"

extern "C" char DAT_1434867e8[];
extern "C" char desc_1417f0c70[];
extern "C" void sub_1417c6200();

extern "C" void sub_140108300() {
    static_object::String(DAT_1434867e8, desc_1417f0c70, sub_1417c6200);
}
