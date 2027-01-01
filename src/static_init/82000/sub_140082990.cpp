// name: StaticInit_BSFixedString_1431ec758  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b570; used by BGSProcedureEscort::InitSDM sub_140465730)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec758[];
extern "C" void sub_14178b570();

extern "C" void sub_140082990() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedureEscortParamTypes_ProcedureTypeName, nullptr, sub_14178b570);
}
