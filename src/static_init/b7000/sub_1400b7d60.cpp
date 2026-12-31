// name: StaticInit_HUDMarkerContainer_1432567b0  // src: GUESS (confidence: medium) (constructs the global marker container of Compass::SetMarkers and HUDMenu)
// sub_1400b7d60 -- static-initializer thunk: init(&DAT_obj), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void CompassMarkers_ctor(void* obj);  // 14093b310
extern "C" void dtor_1417a6650(void);
extern "C" char DAT_1432567b0[];

extern "C" void sub_1400b7d60(void) {
  CompassMarkers_ctor(g_FloatingQuestMarker_Update_pGFxValue);
  atexit((void(*)(void))dtor_1417a6650);
}
