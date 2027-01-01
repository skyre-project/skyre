// name: FixedString_Restoration_Init  // src: EXE (constructs the BSFixedString at 1432581d8 from "Restoration")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432581d8[];
extern "C" void BSFixedString_Release_On_a8230();

extern "C" void sub_1400bb390() {
    static_object::String(g_strRestoration, "Restoration", BSFixedString_Release_On_a8230);
}
