// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1431a5548 from "All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5548[];
extern "C" char DAT_141817284[];
extern "C" void BSFixedString_Release_On_46c50();

extern "C" void sub_140017c80() {
    static_object::String(DAT_1431a5548, str_All, BSFixedString_Release_On_46c50);
}
