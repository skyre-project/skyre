// name: FixedString_UpdateActor_Init  // src: EXE (constructs the BSFixedString at 14324e9f8 from "UpdateActor")
#include "static_object.h"

extern "C" char DAT_14324e9f8[];
extern "C" void sub_14179d5c0();

extern "C" void sub_1400a7b90() {
    static_object::String(DAT_14324e9f8, "UpdateActor", sub_14179d5c0);
}
