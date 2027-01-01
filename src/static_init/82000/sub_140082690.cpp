// name: StaticInit_BGSProcedureForceGreet_BSFixedString_1431ec700  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b4f0; used by BGSProcedureForceGreet::CreateExecState sub_140472c60)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec700[];
extern "C" void sub_14178b4f0();

extern "C" void sub_140082690() {
    static_object::String(BGSTypedItem_IProcedureTreeExecState_TypeName, nullptr, sub_14178b4f0);
}
