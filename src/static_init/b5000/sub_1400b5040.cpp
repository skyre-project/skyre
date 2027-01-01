// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 143255f40 from "MainCulling")
#include "static_object.h"

extern "C" char DAT_143255f40[];
extern "C" void sub_1417a5290();

extern "C" void sub_1400b5040() {
    static_object::String(DAT_143255f40, "MainCulling", sub_1417a5290);
}
