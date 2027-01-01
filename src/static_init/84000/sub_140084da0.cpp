// name: StaticInit_BSFixedString_1431ec9f0  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178bb40; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec9f0[];
extern "C" void sub_14178bb40();

extern "C" void sub_140084da0() {
    static_object::String(BGSTypedItem_BGSProcedureUseMagicExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178bb40);
}
