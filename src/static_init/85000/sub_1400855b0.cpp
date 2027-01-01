// name: StaticInit_BSFixedString_1431eca30  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178bbd0; used by BGSProcedureWander::InitSDM sub_140494cd0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431eca30[];
extern "C" void sub_14178bbd0();

extern "C" void sub_1400855b0() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedureWanderParamTypes_ProcedureTypeName, nullptr, sub_14178bbd0);
}
