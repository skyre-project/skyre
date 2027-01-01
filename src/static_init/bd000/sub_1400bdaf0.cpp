// name: FixedString_Unlock_Init  // src: EXE (constructs the BSFixedString at 1432589e0 from "Unlock")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432589e0[];
extern "C" void sub_1417a9b70();

extern "C" void sub_1400bdaf0() {
    static_object::StringNoexcept(g_strUnlock, "Unlock", sub_1417a9b70);
}
