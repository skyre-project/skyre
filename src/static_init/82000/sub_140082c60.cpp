// name: StaticInit_BSFixedString_1431ec788  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b5d0; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec788[];
extern "C" void sub_14178b5d0();

extern "C" void sub_140082c60() {
    static_object::String(BGSTypedItem_BGSProcedureFindExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178b5d0);
}
