// name: FixedString_IMovementSelectIdle_Init  // src: EXE (constructs the BSFixedString at 143350a30 from "IMovementSelectIdle")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143350a30[];
extern "C" char desc_141ac3db0[];
extern "C" void sub_1417b6a30();

extern "C" void sub_1400f2960() {
    static_object::String(IMovementSelectIdle_TypeString, desc_141ac3db0, sub_1417b6a30);
}
