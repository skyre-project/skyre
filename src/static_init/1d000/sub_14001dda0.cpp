// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 1431dfe78 from "MainCulling")
#include "static_object.h"

extern "C" char DAT_1431dfe78[];
extern "C" void sub_14174a890();

extern "C" void sub_14001dda0() {
    static_object::String(DAT_1431dfe78, "MainCulling", sub_14174a890);
}
