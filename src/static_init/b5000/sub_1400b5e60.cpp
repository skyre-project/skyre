// name: FixedString_VirtualKeyboardDone_Init  // src: EXE (constructs the BSFixedString at 143256370 from "VirtualKeyboardDone")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256370[];
extern "C" void sub_1417a58d0();

extern "C" void sub_1400b5e60() {
    static_object::String(g_strVirtualKeyboardDone, "VirtualKeyboardDone", sub_1417a58d0);
}
