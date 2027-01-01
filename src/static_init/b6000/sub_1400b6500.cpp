// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 1432562a8 from "Apparel")
#include "static_object.h"

extern "C" char DAT_1432562a8[];
extern "C" void sub_1417a5d50();

extern "C" void sub_1400b6500() {
    static_object::String(DAT_1432562a8, "Apparel", sub_1417a5d50);
}
