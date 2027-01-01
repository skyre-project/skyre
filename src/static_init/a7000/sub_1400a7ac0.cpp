// name: FixedString_UpdatePlayerMovement_Init  // src: EXE (constructs the BSFixedString at 14324e9e0 from "UpdatePlayerMovement")
#include "static_object.h"

extern "C" char DAT_14324e9e0[];
extern "C" void sub_14179d580();

extern "C" void sub_1400a7ac0() {
    static_object::String(DAT_14324e9e0, "UpdatePlayerMovement", sub_14179d580);
}
