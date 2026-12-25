// name: StaticInit_BSTArraySize_1420b36d8  // src: GUESS (confidence: medium) (sets the size of a global BSTArrayBase to 0; used by ReserveGlobalArrayAndSetStatus sub_140523200)
// sub_14008be00 -- static-initializer thunk; run the global's init helper, then register its atexit dtor.
// 1-arg init(&g) + atexit(dtor), tail-jumped to atexit (sub_140ce0970 init helper).
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_ctor(void* obj);  // 140ce0970
extern "C" void dtor_14178ec30(void);
extern "C" char DAT_1420b36d8[];

extern "C" void sub_14008be00(void) {
  BSTArrayBase_ctor(g_InitStaticRecordAndUpdate_BSTArrayBase);
  atexit((void (*)(void))dtor_14178ec30);
}
