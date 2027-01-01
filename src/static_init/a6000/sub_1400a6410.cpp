// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 143244b60 from "AccumLight")
#include "static_object.h"

extern "C" char DAT_143244b60[];
extern "C" void sub_14179ca40();

extern "C" void sub_1400a6410() {
    static_object::String(DAT_143244b60, "AccumLight", sub_14179ca40);
}
