// name: StaticInit_BGSProcedureOrbit_BSFixedString_1431ec8a8  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b830; used by BGSProcedureOrbit::InitSDM sub_140478010)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec8a8[];
extern "C" void sub_14178b830();

extern "C" void sub_140083c40() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedureOrbitParamTypes_ProcedureTypeName, nullptr, sub_14178b830);
}
