// name: _GLOBAL__sub_I_85000_BSFixedStringInit  // src: GUESS (confidence: medium) (static-init thunk: calls BSFixedString ctor on a global with null descriptor, then registers atexit )
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431eca08[];
extern "C" void sub_14178bb80();

extern "C" void sub_140085090() {
    static_object::String(BGSTypedItem_BGSProcedureUseWeaponExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178bb80);
}
