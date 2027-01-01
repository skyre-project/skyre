// name: StaticInit_BSFixedString_1431ec800  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b6c0; used by BGSProcedureFollow_GetFollowerFromManager sub_14046ea10)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec800[];
extern "C" void sub_14178b6c0();

extern "C" void sub_140083290() {
    static_object::String(BGSTypedItem_BGSProcedureFollowExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178b6c0);
}
