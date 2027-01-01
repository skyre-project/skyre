// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 143244c50 from "MainPassCulling")
#include "static_object.h"

extern "C" char DAT_143244c50[];
extern "C" void sub_14179cb90();

extern "C" void sub_1400a6800() {
    static_object::String(DAT_143244c50, "MainPassCulling", sub_14179cb90);
}
