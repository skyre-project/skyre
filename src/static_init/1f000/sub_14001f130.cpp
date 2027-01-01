// name: FixedString_Player_Init  // src: EXE (constructs the BSFixedString at 1431e0228 from "Player")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0228;
extern "C" const char DAT_1417f696c[];
extern "C" void BSFixedString_Release_On_4b360();

extern "C" void sub_14001f130() {
    static_object::StringNoexcept(&PlayerLabel, str_Player, BSFixedString_Release_On_4b360);
}
