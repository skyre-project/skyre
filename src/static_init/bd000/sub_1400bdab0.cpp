// name: FixedString_Unlock_Init  // src: EXE (constructs the BSFixedString at 1432589f0 from "Unlock")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432589f0[];
extern "C" void sub_1417a9b60();

extern "C" void sub_1400bdab0() {
    static_object::StringNoexcept(g_strUnlock_2, "Unlock", sub_1417a9b60);
}
