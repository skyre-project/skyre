// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 1431e0748 from "MainPassCulling")
#include "static_object.h"

extern "C" char DAT_1431e0748[];
extern "C" void sub_14174c820();

extern "C" void sub_1400214f0() {
    static_object::String(DAT_1431e0748, "MainPassCulling", sub_14174c820);
}
