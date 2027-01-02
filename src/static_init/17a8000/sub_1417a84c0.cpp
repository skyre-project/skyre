// name: AtExit_DestroyStartMenuObject_143258250  // src: GUESS (confidence: medium) (exit handler: calls slot 0x228 of the object that StartMenu keeps in a global)
// sub_1417a84c0: if (DAT_143258250) return DAT_143258250->vfunc[0x228/8](DAT_143258250); (EH-wrapped thunk)
#include "types/GFxMovieView.h"
#include "global_names.h"  // global names
extern "C" void* DAT_143258250;
extern "C" void sub_1417a84c0() noexcept {
    void* o = g_StartMenu_ctor_pGFxMovieView;
    if (o)
  ((GFxMovieView*)o)->vtbl->Release((GFxMovieView*)o);  // class: GUESS (confidence: medium) (read, not recorded)
}
