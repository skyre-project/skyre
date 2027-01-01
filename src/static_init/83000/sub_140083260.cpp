// name: StaticInit_BSFixedString_83000  // src: GUESS (confidence: medium) (calls BSFixedString ctor on a global with null desc, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec7f8[];
extern "C" void sub_14178b6b0();

extern "C" void sub_140083260() {
    static_object::String(BGSProcedureTyped_kProcedureFollowToParamTypes_ProcedureTypeName, nullptr, sub_14178b6b0);
}
