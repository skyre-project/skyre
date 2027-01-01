// name: StaticInit_BSFixedString_1431ec798  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b600; used by BGSProcedureFlee::AutoRegisterCreator sub_140469890)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec798[];
extern "C" void sub_14178b600();

extern "C" void sub_140082e50() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedureFleeParamTypes_ProcedureTypeName, nullptr, sub_14178b600);
}
