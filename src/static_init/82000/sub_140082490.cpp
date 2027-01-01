// name: StaticInit_BSFixedString_1431ec6c0  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b4a0; used by BGSProcedureDialogue::InitSDM sub_140461d30)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec6c0[];
extern "C" void sub_14178b4a0();

extern "C" void sub_140082490() {
    static_object::String(BGSProcedureTyped_kProcedureDialogueParamTypes_ProcedureTypeName, nullptr, sub_14178b4a0);
}
