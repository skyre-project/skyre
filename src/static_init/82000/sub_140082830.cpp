// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: medium) (calls BSFixedString ctor on a global with null descriptor, then registers its atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec720[];
extern "C" void sub_14178b530();

extern "C" void sub_140082830() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedureEatParamTypes_ProcedureTypeName, nullptr, sub_14178b530);
}
