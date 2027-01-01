// name: FixedString_OnEffectFinish_Init  // src: EXE (constructs the BSFixedString at 1432593c0 from "OnEffectFinish")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432593c0[];
extern "C" char desc_14198dd98[];
extern "C" void sub_1417ae230();

extern "C" void sub_1400c4f30() {
    static_object::StringNoexcept(g_strOnEffectFinish, desc_14198dd98, sub_1417ae230);
}
