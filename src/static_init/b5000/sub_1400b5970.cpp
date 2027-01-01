// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143256160 from "~Misc")
#include "static_object.h"

extern "C" char DAT_143256160[];
extern "C" void sub_1417a5740();

extern "C" void sub_1400b5970() {
    static_object::String(DAT_143256160, "~Misc", sub_1417a5740);
}
