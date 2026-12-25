// name: StaticInit_ImpactManagerArray_143230250  // src: GUESS (confidence: medium) (constructs the global impact data array of BGSImpactManager::ProcessEvent with room for 8)
// sub_14009aba0 -- static-initializer thunk: run init helper with an int argument 8 on DAT_143230250,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BGSImpactManager_InitImpactDataArray(void* obj, int arg);  // 140643db0
extern "C" void dtor_141794430(void);
extern "C" char DAT_143230250[];

extern "C" void sub_14009aba0(void) {
  BGSImpactManager_InitImpactDataArray(NPCFootPool, 8);
  atexit(dtor_141794430);
}
