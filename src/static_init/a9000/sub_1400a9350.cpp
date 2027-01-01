// name: FixedString_IMovementSetWarp_Init  // src: EXE (constructs the BSFixedString at 14324fe60 from "IMovementSetWarp")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14324fe60[];
extern "C" void sub_14179df80();

extern "C" void sub_1400a9350() {
    static_object::String(IMovementSetWarp_TypeString, "IMovementSetWarp", sub_14179df80);
}
