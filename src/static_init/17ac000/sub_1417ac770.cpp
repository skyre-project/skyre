// name: AtExit_MapMenuTimer_143258d50  // src: GUESS (confidence: medium) (exit handler: sub_140ce3e00 on the global timer of MapMenu::UpdateMovieTransform)
// sub_1417ac770: calls sub_140ce3e00 with &DAT_143258d50 under an EH scope.
#include "global_names.h"  // global names
extern "C" void BSTimer_dtor(void* p);  // 140ce3e00
extern "C" char DAT_143258d50[];

extern "C" void sub_1417ac770() {
    try {
        BSTimer_dtor((void*)g_MapMenu_SetRenderLocalMap_data);
    } catch (...) {
        throw;
    }
}
