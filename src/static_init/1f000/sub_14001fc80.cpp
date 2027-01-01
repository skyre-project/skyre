// name: FixedString_PronounPos_Init  // src: EXE (constructs the BSFixedString at 1431e0558 from "PronounPos")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0558;
extern "C" const char DAT_14185d328[];
extern "C" void BSFixedString_Release_On_PronounPosSubTag();

extern "C" void sub_14001fc80() {
    static_object::StringNoexcept(&PronounPosSubTag, str_PronounPos, BSFixedString_Release_On_PronounPosSubTag);
}
