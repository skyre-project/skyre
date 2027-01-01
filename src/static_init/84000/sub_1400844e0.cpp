// name: StaticInit_BSFixedString_1431ec920  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b980; used by BGSProcedureSay::AutoRegisterCreator (static init) sub_140483380)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec920[];
extern "C" void sub_14178b980();

extern "C" void sub_1400844e0() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedureSayParamTypes_ProcedureTypeName, nullptr, sub_14178b980);
}
