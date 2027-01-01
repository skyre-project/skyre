// name: StaticInit_BSFixedString_1431ec940  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b9c0; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec940[];
extern "C" void sub_14178b9c0();

extern "C" void sub_1400846e0() {
    static_object::String(BGSTypedItem_BGSProcedureShoutExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178b9c0);
}
