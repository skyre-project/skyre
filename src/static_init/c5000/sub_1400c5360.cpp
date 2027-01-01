// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143259840 from "Apparel")
#include "static_object.h"

extern "C" char DAT_143259840[];
extern "C" void sub_1417ae4d0();

extern "C" void sub_1400c5360() {
    static_object::String(DAT_143259840, "Apparel", sub_1417ae4d0);
}
