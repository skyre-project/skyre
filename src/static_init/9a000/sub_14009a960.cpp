// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 14322fe78 from "::State")
#include "static_object.h"

extern "C" char DAT_14322fe78[];
extern "C" void sub_141794300();

extern "C" void sub_14009a960() {
    static_object::StringNoexcept(DAT_14322fe78, "::State", sub_141794300);
}
