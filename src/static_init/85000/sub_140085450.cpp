// name: StaticInit_BSFixedString_1431eca18  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178bba0; used by RegisterBGSProcedureWaitFactory sub_140494620)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431eca18[];
extern "C" void sub_14178bba0();

extern "C" void sub_140085450() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedureWaitParamTypes_ProcedureTypeName, nullptr, sub_14178bba0);
}
