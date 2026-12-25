// name: StaticInit_InitGlobalsAndRegisterAtexit  // src: GUESS (confidence: low) (two one-shot init calls on separate globals, then atexit registration of a destructor)
// sub_1400c8b30 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayHeapAllocator_ctor(void* obj);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* obj);  // 140ce0970
extern "C" void dtor_1417af560(void);
extern "C" char DAT_14325a1e8[];
extern "C" char DAT_14325a1f8[];

extern "C" void sub_1400c8b30(void) {
  try {
    BSTArrayHeapAllocator_ctor(g_pLookupPair);
  } catch (...) {
    throw;
  }
  try {
    BSTArrayBase_ctor(g_ClearLookupTable_BSTArrayBase);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af560);
}
