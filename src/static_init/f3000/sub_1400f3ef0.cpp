// name: FixedString_Handler_Stage_Init  // src: EXE (constructs the BSFixedString at 143350fc0 from "Handler Stage")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143350fc0[];
extern "C" char desc_141ac68d8[];
extern "C" void sub_1417b72c0();

extern "C" void sub_1400f3ef0() {
    static_object::String(IMovementHandlerAgent_StageString, desc_141ac68d8, sub_1417b72c0);
}
