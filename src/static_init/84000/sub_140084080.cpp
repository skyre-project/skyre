// name: StaticInit_BSFixedString_1431ec8e0  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b930; used by BGSProcedurePursue::InitSDM sub_14047d0e0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec8e0[];
extern "C" void sub_14178b930();

extern "C" void sub_140084080() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedurePursueParamTypes_ProcedureTypeName, nullptr, sub_14178b930);
}
