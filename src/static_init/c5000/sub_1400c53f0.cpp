// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143259890 from "~Apparel")
#include "static_object.h"

extern "C" char DAT_143259890[];
extern "C" void sub_1417ae500();

extern "C" void sub_1400c53f0() {
    static_object::String(DAT_143259890, "~Apparel", sub_1417ae500);
}
