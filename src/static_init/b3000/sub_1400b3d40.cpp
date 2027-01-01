// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143255b68 from "~Apparel")
#include "static_object.h"

extern "C" char DAT_143255b68[];
extern "C" void sub_1417a4870();

extern "C" void sub_1400b3d40() {
    static_object::String(DAT_143255b68, "~Apparel", sub_1417a4870);
}
