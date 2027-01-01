// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 1431a5588 from "Keys")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5588[];
extern "C" char DAT_1418172c4[];
extern "C" void BSFixedString_Release_On_46d50();

extern "C" void sub_140017f80() {
    static_object::String(DAT_1431a5588, str_Keys, BSFixedString_Release_On_46d50);
}
