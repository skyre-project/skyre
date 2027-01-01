// name: StaticInit_BSFixedString_1431ec680  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b400; used by BGSProcedureAcquire::InitSDM sub_14045da70)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec680[];
extern "C" void sub_14178b400();

extern "C" void sub_140082160() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedureAcquireParamTypes_ProcedureTypeName, nullptr, sub_14178b400);
}
