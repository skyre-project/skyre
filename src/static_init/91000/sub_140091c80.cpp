// name: StaticInit_RegisterGlobalDtor  // src: GUESS (confidence: low) (calls one init helper on a global, then registers atexit destructor; no named callers)
// sub_140091c80 -- static-initializer thunk: run one global's init helper on DAT_143210f60,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSPlatform_ContentId_ctor_5ac80(void* obj);  // 14125ac80
extern "C" void dtor_1417915e0(void);
extern "C" char DAT_143210f60[];

extern "C" void sub_140091c80(void) {
  BSPlatform_ContentId_ctor_5ac80(g_BSPlatform_ContentId_2);
  atexit(dtor_1417915e0);
}
