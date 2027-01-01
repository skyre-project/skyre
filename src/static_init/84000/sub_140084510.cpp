// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: medium) (calls BSFixedString ctor on a global with null descriptor, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec928[];
extern "C" void sub_14178b990();

extern "C" void sub_140084510() {
    static_object::String(BGSTypedItem_BGSProcedureSayExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178b990);
}
