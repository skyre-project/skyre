// name: FixedString_VirtualKeyboardCancelled_Init  // src: EXE (constructs the BSFixedString at 143256378 from "VirtualKeyboardCancelled")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256378[];
extern "C" void sub_1417a58c0();

extern "C" void sub_1400b5e30() {
    static_object::String(g_strVirtualKeyboardCancelled, "VirtualKeyboardCancelled", sub_1417a58c0);
}
