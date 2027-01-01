// name: StaticInit_BSFixedString_1431ec780  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b5c0; used by BGSProcedureFind::AutoRegisterCreator::init sub_140468940)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec780[];
extern "C" void sub_14178b5c0();

extern "C" void sub_140082c30() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedureFindParamTypes_ProcedureTypeName, nullptr, sub_14178b5c0);
}
