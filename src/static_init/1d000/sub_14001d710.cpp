// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 1431dfc58 from "Potions")
#include "static_object.h"

extern "C" char DAT_1431dfc58[];
extern "C" void sub_14174a660();

extern "C" void sub_14001d710() {
    static_object::String(DAT_1431dfc58, "Potions", sub_14174a660);
}
