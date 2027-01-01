// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 143255e78 from "MainZPrepass")
#include "static_object.h"

extern "C" char DAT_143255e78[];
extern "C" void sub_1417a52a0();

extern "C" void sub_1400b5070() {
    static_object::String(DAT_143255e78, "MainZPrepass", sub_1417a52a0);
}
