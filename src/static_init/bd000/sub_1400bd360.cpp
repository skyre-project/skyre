// name: FixedString_VirtualKeyboardCancelled_Init  // src: EXE (constructs the BSFixedString at 1432584f0 from "VirtualKeyboardCancelled")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432584f0[];
extern "C" void BSFixedString_Release_On_a96a0();

extern "C" void sub_1400bd360() {
    static_object::String(g_strVirtualKeyboardCancelled_2, "VirtualKeyboardCancelled", BSFixedString_Release_On_a96a0);
}
