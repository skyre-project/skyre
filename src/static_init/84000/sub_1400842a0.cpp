// name: StaticInit_BSFixedString_1431ec908  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b950; used by BGSProcedureSandbox::InitSDM sub_14047dcb0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec908[];
extern "C" void sub_14178b950();

extern "C" void sub_1400842a0() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedureSandboxParamTypes_ProcedureTypeName, nullptr, sub_14178b950);
}
