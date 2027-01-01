// name: StaticInit_BSFixedString_1431ec9e8  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178bb30; used by BGSProcedureUseMagic::InitSDM sub_14048f0f0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec9e8[];
extern "C" void sub_14178bb30();

extern "C" void sub_140084d70() {
    static_object::String(BGSProcedureTyped_kProcedureUseMagicParamTypes_ProcedureTypeName, nullptr, sub_14178bb30);
}
