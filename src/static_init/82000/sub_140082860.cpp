// name: StaticInit_BSFixedString_1431ec728  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b540; used by BGSProcedureSandboxExecState::SetState sub_14047f370)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec728[];
extern "C" void sub_14178b540();

extern "C" void sub_140082860() {
    static_object::String(BGSTypedItem_BGSProcedureEatExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178b540);
}
