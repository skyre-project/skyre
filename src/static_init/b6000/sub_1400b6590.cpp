// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 1432562f8 from "~Apparel")
#include "static_object.h"

extern "C" char DAT_1432562f8[];
extern "C" void sub_1417a5d80();

extern "C" void sub_1400b6590() {
    static_object::String(DAT_1432562f8, "~Apparel", sub_1417a5d80);
}
