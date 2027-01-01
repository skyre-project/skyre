// name: FixedString_PronounRef_Init  // src: EXE (constructs the BSFixedString at 1431e0568 from "PronounRef")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0568;
extern "C" const char DAT_14185d3a8[];
extern "C" void BSFixedString_Release_On_PronounRefSubTag();

extern "C" void sub_14001fcc0() {
    static_object::StringNoexcept(&PronounRefSubTag, str_PronounRef, BSFixedString_Release_On_PronounRefSubTag);
}
