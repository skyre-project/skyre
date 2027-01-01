// name: FixedString_IMovementSetState_Init  // src: EXE (constructs the BSFixedString at 143350900 from "IMovementSetState")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143350900[];
extern "C" char desc_141abcdb8[];
extern "C" void sub_1417b5d00();

extern "C" void sub_1400f0f10() {
    static_object::String(IMovementSetState_TypeString, desc_141abcdb8, sub_1417b5d00);
}
