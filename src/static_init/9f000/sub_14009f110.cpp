// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 1432305a0 from "ZPrePassRender")
#include "static_object.h"

extern "C" char DAT_1432305a0[];
extern "C" void sub_141797310();

extern "C" void sub_14009f110() {
    static_object::String(DAT_1432305a0, "ZPrePassRender", sub_141797310);
}
