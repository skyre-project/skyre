// name: StaticInit_BSFixedString_1431ec938  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b9b0; used by AutoRegisterCreator<BGSProcedureShout, BSTCreateFactoryManag sub_140483a90)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec938[];
extern "C" void sub_14178b9b0();

extern "C" void sub_1400846b0() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedureShoutParamTypes_ProcedureTypeName, nullptr, sub_14178b9b0);
}
