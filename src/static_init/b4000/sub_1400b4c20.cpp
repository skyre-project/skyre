// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 143255ef8 from "AccumLight")
#include "static_object.h"

extern "C" char DAT_143255ef8[];
extern "C" void sub_1417a5130();

extern "C" void sub_1400b4c20() {
    static_object::String(DAT_143255ef8, "AccumLight", sub_1417a5130);
}
