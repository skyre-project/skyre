// name: FixedString_MUSSpecialWordOfPower_Init  // src: EXE (constructs the BSFixedString at 143256780 from "MUSSpecialWordOfPower")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256780[];
extern "C" void sub_1417a6a20();

extern "C" void sub_1400b8400() {
    static_object::String(g_strMUSSpecialWordOfPower, "MUSSpecialWordOfPower", sub_1417a6a20);
}
