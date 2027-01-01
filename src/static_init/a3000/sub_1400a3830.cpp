// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 143243fd8 from "ZPrePassRender")
#include "static_object.h"

extern "C" char DAT_143243fd8[];
extern "C" void sub_14179a280();

extern "C" void sub_1400a3830() {
    static_object::String(DAT_143243fd8, "ZPrePassRender", sub_14179a280);
}
