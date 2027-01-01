// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 14322fe80 from "self")
#include "static_object.h"

extern "C" char DAT_14322fe80[];
extern "C" void sub_1417942f0();

extern "C" void sub_14009a920() {
    static_object::StringNoexcept(DAT_14322fe80, "self", sub_1417942f0);
}
