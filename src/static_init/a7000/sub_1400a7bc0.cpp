// name: FixedString_ProcessActorAnimSG_Init  // src: EXE (constructs the BSFixedString at 14324e9e8 from "ProcessActorAnimSG")
#include "static_object.h"

extern "C" char DAT_14324e9e8[];
extern "C" void sub_14179d5d0();

extern "C" void sub_1400a7bc0() {
    static_object::String(DAT_14324e9e8, "ProcessActorAnimSG", sub_14179d5d0);
}
