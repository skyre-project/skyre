// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 14219e788 from "Menu")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14219e788[];
extern "C" char DAT_1417f0de4[];
extern "C" void BSFixedString_Release_On_3fe90();

extern "C" void sub_14000d540() {
    static_object::String(DAT_14219e788, str_Menu, BSFixedString_Release_On_3fe90);
}
