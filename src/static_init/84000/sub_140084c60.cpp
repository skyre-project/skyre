// name: StaticInit_BSFixedString_1431ec9a8  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178baf0; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec9a8[];
extern "C" void sub_14178baf0();

extern "C" void sub_140084c60() {
    static_object::String(g_BGSTypedItem_BGSProcedureTreeOneChildExecState_TypeName, nullptr, sub_14178baf0);
}
