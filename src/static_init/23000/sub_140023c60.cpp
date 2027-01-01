// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 1431e0d28 from "CopyMenuBG")
#include "static_object.h"

extern "C" char DAT_1431e0d28[];
extern "C" void sub_14174e0f0();

extern "C" void sub_140023c60() {
    static_object::String(DAT_1431e0d28, "CopyMenuBG", sub_14174e0f0);
}
