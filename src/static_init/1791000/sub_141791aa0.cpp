// name: CallGlobalObjectVirtual228  // src: GUESS (confidence: low) (null-checks global DAT_1432111a8, then calls its vtable slot +0x228; no class identifiable)
// sub_141791aa0: if global object DAT_1432111a8 is non-null, return its vtable[+0x228](obj).
#include "types/GFxMovieView.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1432111a8;
extern "C" void sub_141791aa0() noexcept {
    void* o = g_pMovieView;
    if (o)
  ((GFxMovieView*)o)->vtbl->Release((GFxMovieView*)o);  // class: GUESS (confidence: medium) (read, not recorded)
}
