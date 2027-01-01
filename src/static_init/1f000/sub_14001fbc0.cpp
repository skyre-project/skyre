// name: FixedString_PronounInt_Init  // src: EXE (constructs the BSFixedString at 1431e0570 from "PronounInt")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0570;
extern "C" const char DAT_14185d3f0[];
extern "C" void BSFixedString_Release_On_PronounIntSubTag();

extern "C" void sub_14001fbc0() {
    static_object::StringNoexcept(&PronounIntSubTag, str_PronounInt, BSFixedString_Release_On_PronounIntSubTag);
}
