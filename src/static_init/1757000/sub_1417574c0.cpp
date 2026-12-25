// name: Setting_iFavorPointsRestore_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f480 is the setting "iFavorPointsRestore")
// sub_1417574c0: stores vftable into DAT_14209f480, virtual-calls via sub_1401499e0 result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f480;

extern "C" void sub_1417574c0(void) {
  try {
    DAT_14209f480 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f480);
    ((Setting*)&DAT_14209f480)->Destroy();
  } catch (...) {
    throw;
  }
}
