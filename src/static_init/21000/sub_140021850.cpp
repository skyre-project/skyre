// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 1431e0700 from "StopRenderTarget")
#include "static_object.h"

extern "C" char DAT_1431e0700[];
extern "C" void sub_14174c940();

extern "C" void sub_140021850() {
    static_object::String(DAT_1431e0700, "StopRenderTarget", sub_14174c940);
}
