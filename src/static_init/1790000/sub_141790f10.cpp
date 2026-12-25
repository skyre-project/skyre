// name: AtExit_DestroyLoginMenuObject_143204d18  // src: GUESS (confidence: medium) (exit handler: calls slot 0x228 of the object that the login menu keeps in a global)
// sub_141790f10: if (DAT_143204d18) DAT_143204d18->vfunc[0x228/8]();  (EH-framed leaf thunk)
#include "types/GFxMovieView.h"
#include "global_names.h"  // global names
extern "C" void* DAT_143204d18;
extern "C" void sub_141790f10() {
  try {
    void* o = g_LoginMenu_loginMenu_dtor_7b830_ptr;
    if (o)
      ((GFxMovieView*)o)->vtbl->Release((GFxMovieView*)o);  // class: GUESS (confidence: medium) (read, not recorded)
  } catch (...) {
    throw;
  }
}
