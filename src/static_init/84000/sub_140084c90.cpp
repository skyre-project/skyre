// name: StaticInit_BSFixedString_1431ec9d0  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178bb00; used by PackageProcedureTravel::Update sub_14047a880)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec9d0[];
extern "C" void sub_14178bb00();

extern "C" void sub_140084c90() {
    static_object::String(BGSProcedureTyped_kProcedureUseIdleMarkerParamTypes_ProcedureTypeName, nullptr, sub_14178bb00);
}
