// name: StaticInit_BSFixedString_1431ec9c8  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178ba90; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec9c8[];
extern "C" void sub_14178ba90();

extern "C" void sub_140084b40() {
    static_object::String(BGSTypedItem_BGSProcedureTreeOneChildExecState_TypeName_2, nullptr, sub_14178ba90);
}
