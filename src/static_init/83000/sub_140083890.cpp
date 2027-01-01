// name: StaticInit_BSFixedString_1431ec860  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b790; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec860[];
extern "C" void sub_14178b790();

extern "C" void sub_140083890() {
    static_object::String(BGSTypedItem_BGSProcedureHoverExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178b790);
}
