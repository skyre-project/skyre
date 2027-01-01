// name: InitGlobalBSFixedString  // src: GUESS (confidence: medium) (calls BSFixedString ctor on a global with null descriptor, then registers its atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec990[];
extern "C" void sub_14178baa0();

extern "C" void sub_140084b70() {
    static_object::String(BGSTypedItem_BGSProcedureTreeSequence_BGSProcedureTreeBranch_TypeName, nullptr, sub_14178baa0);
}
