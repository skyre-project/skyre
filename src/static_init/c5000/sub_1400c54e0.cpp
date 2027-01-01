// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 1432598c8 from "~Misc")
#include "static_object.h"

extern "C" char DAT_1432598c8[];
extern "C" void sub_1417ae550();

extern "C" void sub_1400c54e0() {
    static_object::String(DAT_1432598c8, "~Misc", sub_1417ae550);
}
