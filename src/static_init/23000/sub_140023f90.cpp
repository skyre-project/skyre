// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 1431e0d38 from "MainPassCulling")
#include "static_object.h"

extern "C" char DAT_1431e0d38[];
extern "C" void sub_14174e200();

extern "C" void sub_140023f90() {
    static_object::String(DAT_1431e0d38, "MainPassCulling", sub_14174e200);
}
