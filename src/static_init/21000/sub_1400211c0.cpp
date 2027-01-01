// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 1431e0738 from "CopyMenuBG")
#include "static_object.h"

extern "C" char DAT_1431e0738[];
extern "C" void sub_14174c710();

extern "C" void sub_1400211c0() {
    static_object::String(DAT_1431e0738, "CopyMenuBG", sub_14174c710);
}
