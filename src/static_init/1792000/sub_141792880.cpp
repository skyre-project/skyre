// name: AtExit_DestroyMessageOfTheDayReceiver_143211b18  // src: GUESS (confidence: medium) (exit handler: calls slot 0x228 of the object set by SetMessageOfTheDayReceiver)
// sub_141792880: if DAT_143211b18 non-null, return DAT_143211b18->vfunc[0x228](DAT_143211b18); else uninitialized result
#include "types/GFxMovieView.h"
#include "global_names.h"  // global names
#include "global_names.h"
extern "C" void* DAT_143211b18;
extern "C" void sub_141792880() noexcept {
    void* o = g_MessageOfTheDay_pMovie;
    if (o)
  ((GFxMovieView*)o)->vtbl->Release((GFxMovieView*)o);  // class: GUESS (confidence: medium) (read, not recorded)
}
