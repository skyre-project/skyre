// name: StaticInit_BSFixedString_1431ec7f0  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b6a0; used by BGSProcedureFollow::InitSDM sub_14046f040)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec7f0[];
extern "C" void sub_14178b6a0();

extern "C" void sub_140083230() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedureFollowParamTypes_ProcedureTypeName, nullptr, sub_14178b6a0);
}
