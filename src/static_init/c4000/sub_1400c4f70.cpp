// name: FixedString_OnEffectStart_Init  // src: EXE (constructs the BSFixedString at 1432593b8 from "OnEffectStart")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432593b8[];
extern "C" char desc_14198dd88[];
extern "C" void sub_1417ae240();

extern "C" void sub_1400c4f70() {
    static_object::StringNoexcept(g_strOnEffectStart, desc_14198dd88, sub_1417ae240);
}
