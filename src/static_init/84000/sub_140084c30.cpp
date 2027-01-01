// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global with null desc, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec9a0[];
extern "C" void sub_14178bae0();

extern "C" void sub_140084c30() {
    static_object::String(BGSTypedItem_BGSProcedureTreeStacked_BGSProcedureTreeBranch_TypeName, nullptr, sub_14178bae0);
}
