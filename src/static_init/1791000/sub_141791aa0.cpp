// name: CallGlobalObjectVirtual228  // src: GUESS (confidence: low) (null-checks global DAT_1432111a8, then calls its vtable slot +0x228; no class identifiable)
// sub_141791aa0: if global object DAT_1432111a8 is non-null, return its vtable[+0x228](obj).
#include "types/GFxMovieView.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1432111a8;
extern "C" __int64 sub_141791aa0() {
  __int64 result;
  try {
    void* p = g_pMovieView;
    if (p)
      result = ((long long (*)(void *))(*(const GFxMovieView_vtbl**)p)->Release)(p);  // class: GUESS (confidence: medium) (read, not recorded)
  } catch (...) {
    throw;
  }
  return result;
}
