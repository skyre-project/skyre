// name: StaticInit_BSFixedString_1431ec998  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178bab0; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec998[];
extern "C" void sub_14178bab0();

extern "C" void sub_140084ba0() {
    static_object::String(BGSTypedItem_BGSProcedureTreeOneChildExecState_TypeName, nullptr, sub_14178bab0);
}
