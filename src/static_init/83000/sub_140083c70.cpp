// name: StaticInit_BSFixedString_1431ec8b0  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b840; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec8b0[];
extern "C" void sub_14178b840();

extern "C" void sub_140083c70() {
    static_object::String(BGSTypedItem_BGSProcedureOrbitExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178b840);
}
