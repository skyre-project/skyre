// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143244228 from "~Apparel")
#include "static_object.h"

extern "C" char DAT_143244228[];
extern "C" void sub_14179a930();

extern "C" void sub_1400a4260() {
    static_object::String(DAT_143244228, "~Apparel", sub_14179a930);
}
