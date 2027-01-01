// name: StaticInit_BSFixedString_1431ec978  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178ba50; used by BGSProcedureFlee::Process sub_1404696e0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec978[];
extern "C" void sub_14178ba50();

extern "C" void sub_1400849e0() {
    static_object::String(BGSTypedItem_BGSProcedureTravelExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178ba50);
}
