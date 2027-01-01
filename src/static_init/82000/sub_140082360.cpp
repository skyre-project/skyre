// name: StaticInit_BSFixedString_1431ec6a0  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b480; used by TESForm_ResolveCachedRefAndQuery sub_14045dd80)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec6a0[];
extern "C" void sub_14178b480();

extern "C" void sub_140082360() {
    static_object::String(BGSTypedItem_BGSProcedureActivateExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178b480);
}
