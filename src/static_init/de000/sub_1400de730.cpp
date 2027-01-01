// name: FixedString_iState_Init  // src: EXE (constructs the BSFixedString at 14326fbb0 from "iState_")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14326fbb0[];
extern "C" char desc_141a081d0[];
extern "C" void sub_1417b0b60();

extern "C" void sub_1400de730() {
    static_object::String(g_striState_2, desc_141a081d0, sub_1417b0b60);
}
