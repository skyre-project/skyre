// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1431a5598 from "~All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5598[];
extern "C" char DAT_1418172d4[];
extern "C" void BSFixedString_Release_On_46c80();

extern "C" void sub_140017d10() {
    static_object::String(DAT_1431a5598, str_All_2, BSFixedString_Release_On_46c80);
}
