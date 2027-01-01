// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 1432426b8 from "Apparel")
#include "static_object.h"

extern "C" char DAT_1432426b8[];
extern "C" void sub_141798090();

extern "C" void sub_1400a0960() {
    static_object::String(DAT_1432426b8, "Apparel", sub_141798090);
}
