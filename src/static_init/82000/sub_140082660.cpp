// name: _StaticInit_BSFixedString_Global  // src: GUESS (confidence: medium) (calls BSFixedString ctor on a global with null descriptor, then registers atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec6f8[];
extern "C" void sub_14178b4e0();

extern "C" void sub_140082660() {
    static_object::String(BGSProcedureTyped_kProcedureDialogueActivateParamTypes_ProcedureTypeName, nullptr, sub_14178b4e0);
}
