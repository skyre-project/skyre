// name: StaticInit_BSFixedString_1431ec960  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178ba10; used by BGSProcedurePatrol::InitActorAnimPose sub_140479550)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec960[];
extern "C" void sub_14178ba10();

extern "C" void sub_140084940() {
    static_object::String(BGSTypedItem_BGSProcedureSitSleepExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178ba10);
}
