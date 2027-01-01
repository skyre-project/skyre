// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 1431a5570 from "Food")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5570[];
extern "C" char DAT_1418172a8[];
extern "C" void BSFixedString_Release_On_46d30();

extern "C" void sub_140017f20() {
    static_object::String(DAT_1431a5570, str_Food, BSFixedString_Release_On_46d30);
}
