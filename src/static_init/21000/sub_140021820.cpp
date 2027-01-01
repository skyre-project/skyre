// name: FixedString_ShadowMapRender_Init  // src: EXE (constructs the BSFixedString at 1431e0670 from "ShadowMapRender")
#include "static_object.h"

extern "C" char DAT_1431e0670[];
extern "C" void sub_14174c930();

extern "C" void sub_140021820() {
    static_object::String(DAT_1431e0670, "ShadowMapRender", sub_14174c930);
}
