// name: StaticInit_BSFixedString_1431ec6c8  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b4b0; used by BGSProcedureDialogueActivateExecState::LoadGame sub_1404634d0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec6c8[];
extern "C" void sub_14178b4b0();

extern "C" void sub_1400824c0() {
    static_object::String(BGSTypedItem_BGSProcedureDialogueExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178b4b0);
}
