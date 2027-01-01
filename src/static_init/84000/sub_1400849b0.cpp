// name: StaticInit_BSFixedString_1431ec970  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178ba40; used by BGSProcedureTravel::InitSDM sub_1404882b0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec970[];
extern "C" void sub_14178ba40();

extern "C" void sub_1400849b0() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedureTravelParamTypes_ProcedureTypeName, nullptr, sub_14178ba40);
}
