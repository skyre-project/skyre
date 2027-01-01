// name: StaticInit_BSFixedString_1431ec818  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b700; used by BGSProcedureForceGreet::InitSDM sub_140472ef0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec818[];
extern "C" void sub_14178b700();

extern "C" void sub_1400834e0() {
    static_object::String(BGSProcedureTyped_kProcedureForceGreetParamTypes_ProcedureTypeName, nullptr, sub_14178b700);
}
