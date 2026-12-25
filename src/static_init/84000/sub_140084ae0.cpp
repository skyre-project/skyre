// name: InitStaticBSFixedGlobal  // src: GUESS (confidence: medium) (calls the BSFixedString ctor8 on a global with null descriptor, then registers its atexit dtor)
// sub_140084ae0 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178ba70(void);
extern "C" char DAT_1431ec988[];

extern "C" void sub_140084ae0(void) {
  BSFixedString_ctor_b0f90(BGSTypedItem_BGSProcedureTreeProcedure_BGSProcedureTreeConditionalItem_TypeName, nullptr);
  atexit(dtor_14178ba70);
}
