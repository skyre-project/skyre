// name: AtExit_DestroyStartMenuObject_143258250  // src: GUESS (confidence: medium) (exit handler: calls slot 0x228 of the object that StartMenu keeps in a global)
// sub_1417a84c0: if (DAT_143258250) return DAT_143258250->vfunc[0x228/8](DAT_143258250); (EH-wrapped thunk)
#include "types/GFxMovieView.h"
#include "global_names.h"  // global names
extern "C" void* DAT_143258250;
extern "C" long long sub_1417a84c0() {
  try {
    long long result;
    void* p = g_StartMenu_ctor_pGFxMovieView;
    if (p)
      return ((long long (*)(void *))(*(const GFxMovieView_vtbl**)p)->Release)(p);  // class: GUESS (confidence: medium) (read, not recorded)
    return result;
  } catch (...) {
    throw;
  }
}
