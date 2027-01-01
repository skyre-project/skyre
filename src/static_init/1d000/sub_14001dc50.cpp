// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 1431dfe08 from "FadeNodeCulling")
#include "static_object.h"

extern "C" char DAT_1431dfe08[];
extern "C" void sub_14174a820();

extern "C" void sub_14001dc50() {
    static_object::String(DAT_1431dfe08, "FadeNodeCulling", sub_14174a820);
}
