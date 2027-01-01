// name: FixedString_iState_Init  // src: EXE (constructs the BSFixedString at 14326fb40 from "iState")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14326fb40[];
extern "C" void sub_1417b0720();

extern "C" void sub_1400ddde0() {
    static_object::StringNoexcept(g_striState, "iState", sub_1417b0720);
}
