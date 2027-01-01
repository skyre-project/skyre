// name: FixedString_ConfirmOKToLoad_Init  // src: EXE (constructs the BSFixedString at 143258b38 from "ConfirmOKToLoad")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258b38[];
extern "C" void BSFixedString_Release_On_abc00();

extern "C" void sub_1400c1550() {
    static_object::String(g_strConfirmOKToLoad, "ConfirmOKToLoad", BSFixedString_Release_On_abc00);
}
