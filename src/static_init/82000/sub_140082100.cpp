// name: StaticInit_BSFixedString_1431eadf8  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b3c0; used by BGSProcedureDone_RegisterAutoCreator sub_14045c6e0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431eadf8[];
extern "C" void sub_14178b3c0();

extern "C" void sub_140082100() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedureDoneParamTypes_ProcedureTypeName, nullptr, sub_14178b3c0);
}
