// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143244230 from "~Potions")
#include "static_object.h"

extern "C" char DAT_143244230[];
extern "C" void sub_14179a990();

extern "C" void sub_1400a4380() {
    static_object::String(DAT_143244230, "~Potions", sub_14179a990);
}
