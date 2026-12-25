// name: StaticInit_MaterialImpactArray_143230268  // src: GUESS (confidence: medium) (constructs the global impact data array of BGSMaterialType::PlayImpact with room for 6)
// sub_14009ab40 -- static-initializer thunk: run init helper with an int argument 6 on DAT_143230268,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BGSImpactManager_InitImpactDataArray(void* obj, int arg);  // 140643db0
extern "C" void dtor_1417943d0(void);
extern "C" char DAT_143230268[];

extern "C" void sub_14009ab40(void) {
  BGSImpactManager_InitImpactDataArray(CollisionPool, 6);
  atexit(dtor_1417943d0);
}
