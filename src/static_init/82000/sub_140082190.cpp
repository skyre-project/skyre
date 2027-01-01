// name: StaticInit_BSFixedString_1431ec688  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b410; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec688[];
extern "C" void sub_14178b410();

extern "C" void sub_140082190() {
    static_object::String(BGSTypedItem_BGSProcedureAcquireExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178b410);
}
