// name: FixedString_PronounObj_Init  // src: EXE (constructs the BSFixedString at 1431e0550 from "PronounObj")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0550;
extern "C" const char DAT_14185d2e8[];
extern "C" void BSFixedString_Release_On_PronounObjSubTag();

extern "C" void sub_14001fc00() {
    static_object::StringNoexcept(&PronounObjSubTag, str_PronounObj, BSFixedString_Release_On_PronounObjSubTag);
}
