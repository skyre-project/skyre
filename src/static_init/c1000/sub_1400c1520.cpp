// name: FixedString_BSUIMessageData_Init  // src: EXE (constructs the BSFixedString at 143258b70 from "BSUIMessageData")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258b70[];
extern "C" void BSFixedString_Release_On_abbf0();

extern "C" void sub_1400c1520() {
    static_object::String(g_strBSUIMessageData, "BSUIMessageData", BSFixedString_Release_On_abbf0);
}
