// name: StaticInit_SharedStringBuffer_143210f28  // src: GUESS (confidence: medium) (constructs the global string buffer of RefreshSharedStringBuffer, registers its destructor)
// sub_140091c60 -- static-initializer thunk: run one global's init helper on DAT_143210f28,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSPlatform_ContentId_ctor_5ac80(void* obj);  // 14125ac80
extern "C" void dtor_1417915d0(void);
extern "C" char DAT_143210f28[];

extern "C" void sub_140091c60(void) {
  BSPlatform_ContentId_ctor_5ac80(g_BSPlatform_ContentId);
  atexit(dtor_1417915d0);
}
