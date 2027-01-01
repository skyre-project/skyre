// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 1431dfc60 from "Scrolls")
#include "static_object.h"

extern "C" char DAT_1431dfc60[];
extern "C" void sub_14174a670();

extern "C" void sub_14001d740() {
    static_object::String(DAT_1431dfc60, "Scrolls", sub_14174a670);
}
