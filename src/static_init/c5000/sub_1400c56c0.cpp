// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 143259850 from "Scrolls")
#include "static_object.h"

extern "C" char DAT_143259850[];
extern "C" void sub_1417ae5f0();

extern "C" void sub_1400c56c0() {
    static_object::String(DAT_143259850, "Scrolls", sub_1417ae5f0);
}
