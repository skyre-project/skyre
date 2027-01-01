// name: FixedString_IMovementSetStaticAvoider_Init  // src: EXE (constructs the BSFixedString at 143350b10 from "IMovementSetStaticAvoider")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143350b10[];
extern "C" char desc_141ac5400[];
extern "C" void sub_1417b6b80();

extern "C" void sub_1400f3010() {
    static_object::String(IMovementSetStaticAvoider_TypeString, desc_141ac5400, sub_1417b6b80);
}
