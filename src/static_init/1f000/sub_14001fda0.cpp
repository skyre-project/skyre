// name: FixedString_ShortName_Init  // src: EXE (constructs the BSFixedString at 1431e0588 from "ShortName")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0588;
extern "C" const char DAT_14185d460[];
extern "C" void BSFixedString_Release_On_ShortNameSubTag();

extern "C" void sub_14001fda0() {
    static_object::StringNoexcept(&ShortNameSubTag, str_ShortName, BSFixedString_Release_On_ShortNameSubTag);
}
