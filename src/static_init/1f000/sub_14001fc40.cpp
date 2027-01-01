// name: FixedString_PronounPosObj_Init  // src: EXE (constructs the BSFixedString at 1431e0560 from "PronounPosObj")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0560;
extern "C" const char DAT_14185d368[];
extern "C" void BSFixedString_Release_On_PronounPosObjSubTag();

extern "C" void sub_14001fc40() {
    static_object::StringNoexcept(&PronounPosObjSubTag, str_PronounPosObj, BSFixedString_Release_On_PronounPosObjSubTag);
}
