// name: StaticInit_BGSProcedureHover_BSFixedString_1431ec858  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b780; used by BGSProcedureHover::InitSDM sub_140474c00)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec858[];
extern "C" void sub_14178b780();

extern "C" void sub_140083860() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedureHoverParamTypes_ProcedureTypeName, nullptr, sub_14178b780);
}
