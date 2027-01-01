// name: StaticInit_BSFixedString_1431eca38  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178bbe0; used by BGSProcedureSandboxExecState::SetState sub_14047f370)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431eca38[];
extern "C" void sub_14178bbe0();

extern "C" void sub_1400855e0() {
    static_object::String(BGSTypedItem_BGSProcedureWanderExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178bbe0);
}
