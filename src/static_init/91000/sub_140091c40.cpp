// name: StaticInit_FixedString_143210f88  // src: GUESS (confidence: medium) (constructs a global bnet string buffer used by InitializeGlobalState, registers its destructor)
// sub_140091c40 -- static-initializer thunk: run one global's init helper on DAT_143210f88,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSPlatform_ContentId_ctor_5ac80(void* obj);  // 14125ac80
extern "C" void dtor_1417915c0(void);
extern "C" char DAT_143210f88[];

extern "C" void sub_140091c40(void) {
  BSPlatform_ContentId_ctor_5ac80(g_BSPlatform_ContentId_3);
  atexit(dtor_1417915c0);
}
