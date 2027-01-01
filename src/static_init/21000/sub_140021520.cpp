// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 1431e06a0 from "MainCulling")
#include "static_object.h"

extern "C" char DAT_1431e06a0[];
extern "C" void sub_14174c830();

extern "C" void sub_140021520() {
    static_object::String(DAT_1431e06a0, "MainCulling", sub_14174c830);
}
