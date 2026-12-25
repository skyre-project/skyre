// name: StaticInit_MapMenuTimer_143258d50  // src: GUESS (confidence: high) (starts the global timer of MapMenu::UpdateMovieTransform at 0, registers its cleanup)
// sub_1400c2860 -- static-initializer thunk: init(&DAT_143258d50, arg); atexit(dtor_1417ac770).
// Template family e19b (D). VA 0x1400c2860, size 34; int-0 flag.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void sub_140ce8350(void* obj, int flag);
extern "C" void dtor_1417ac770(void);
extern "C" char DAT_143258d50[];

extern "C" void sub_1400c2860(void) {
  sub_140ce8350(g_MapMenu_SetRenderLocalMap_data, 0);
  atexit((void (*)(void))dtor_1417ac770);
}
