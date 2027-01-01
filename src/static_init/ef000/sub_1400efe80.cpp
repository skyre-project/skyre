// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 14333aea8 from "ZPrePassRender")
#include "static_object.h"

extern "C" char DAT_14333aea8[];
extern "C" char desc_1417f0af8[];
extern "C" void sub_1417b5610();

extern "C" void sub_1400efe80() {
    static_object::String(DAT_14333aea8, desc_1417f0af8, sub_1417b5610);
}
