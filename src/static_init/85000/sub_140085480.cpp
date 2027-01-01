// name: StaticInit_BSFixedString_1431eca20  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178bbb0; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431eca20[];
extern "C" void sub_14178bbb0();

extern "C" void sub_140085480() {
    static_object::String(BGSTypedItem_BGSProcedureWaitExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178bbb0);
}
