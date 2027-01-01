// name: FixedString_IMovementDirectControl_Init  // src: EXE (constructs the BSFixedString at 14324f0b8 from "IMovementDirectControl")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14324f0b8[];
extern "C" void sub_14179da10();

extern "C" void sub_1400a8320() {
    static_object::String(IMovementDirectControl_TypeString, "IMovementDirectControl", sub_14179da10);
}
