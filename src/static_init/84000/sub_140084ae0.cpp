// name: InitStaticBSFixedGlobal  // src: GUESS (confidence: medium) (calls the BSFixedString ctor8 on a global with null descriptor, then registers its atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec988[];
extern "C" void sub_14178ba70();

extern "C" void sub_140084ae0() {
    static_object::String(BGSTypedItem_BGSProcedureTreeProcedure_BGSProcedureTreeConditionalItem_TypeName, nullptr, sub_14178ba70);
}
