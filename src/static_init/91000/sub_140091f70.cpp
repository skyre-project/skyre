// name: ContentMenu_StaticInit  // src: GUESS (confidence: medium) (constructs global DAT_143211220 via ContentMenu::ContentMenu, then registers atexit dtor)
// sub_140091f70 -- static-initializer thunk: run one global's init helper on DAT_143211220,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void sub_14056fac0(void* obj);
extern "C" void dtor_141791ad0(void);
extern "C" char DAT_143211220[];

extern "C" void sub_140091f70(void) {
  sub_14056fac0(g_ContentMenu);
  atexit(dtor_141791ad0);
}
