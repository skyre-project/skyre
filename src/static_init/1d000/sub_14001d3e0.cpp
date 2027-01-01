// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 1431dfc50 from "Apparel")
#include "static_object.h"

extern "C" char DAT_1431dfc50[];
extern "C" void sub_14174a550();

extern "C" void sub_14001d3e0() {
    static_object::String(DAT_1431dfc50, "Apparel", sub_14174a550);
}
