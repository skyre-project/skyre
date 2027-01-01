// name: FixedString_VirtualKeyboardDone_Init  // src: EXE (constructs the BSFixedString at 1432584e8 from "VirtualKeyboardDone")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432584e8[];
extern "C" void BSFixedString_Release_On_a96b0();

extern "C" void sub_1400bd390() {
    static_object::String(g_strVirtualKeyboardDone_2, "VirtualKeyboardDone", BSFixedString_Release_On_a96b0);
}
