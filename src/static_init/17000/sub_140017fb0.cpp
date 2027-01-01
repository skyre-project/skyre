// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 1431a5590 from "Misc")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5590[];
extern "C" char DAT_1418172cc[];
extern "C" void BSFixedString_Release_On_46d60();

extern "C" void sub_140017fb0() {
    static_object::String(DAT_1431a5590, str_Misc, BSFixedString_Release_On_46d60);
}
