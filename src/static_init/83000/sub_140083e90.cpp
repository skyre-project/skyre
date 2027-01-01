// name: StaticInit_BSFixedString_1431ec8c0  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b900; used by RegisterPatrolProcedureFactory sub_140479880)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec8c0[];
extern "C" void sub_14178b900();

extern "C" void sub_140083e90() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedurePatrolParamTypes_ProcedureTypeName, nullptr, sub_14178b900);
}
