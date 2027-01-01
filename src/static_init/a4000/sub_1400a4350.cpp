// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143244260 from "~Misc")
#include "static_object.h"

extern "C" char DAT_143244260[];
extern "C" void sub_14179a980();

extern "C" void sub_1400a4350() {
    static_object::String(DAT_143244260, "~Misc", sub_14179a980);
}
