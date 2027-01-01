// name: FixedString_Pickpocket_Init  // src: EXE (constructs the BSFixedString at 143258698 from "Pickpocket")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258698[];
extern "C" void BSFixedString_Release_On_a9c60();

extern "C" void sub_1400bde30() {
    static_object::String(g_strPickpocket, "Pickpocket", BSFixedString_Release_On_a9c60);
}
