// name: StaticInit_BSFixedStringGlobal  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global with null desc, then atexit-registers its dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec828[];
extern "C" void sub_14178b720();

extern "C" void sub_1400835e0() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedureGuardParamTypes_ProcedureTypeName, nullptr, sub_14178b720);
}
