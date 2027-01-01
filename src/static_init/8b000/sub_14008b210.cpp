// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 143203448 from "MainCulling")
#include "static_object.h"

extern "C" char DAT_143203448[];
extern "C" void sub_14178e730();

extern "C" void sub_14008b210() {
    static_object::String(DAT_143203448, "MainCulling", sub_14178e730);
}
