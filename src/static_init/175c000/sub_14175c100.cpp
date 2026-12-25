// name: Setting_fCombatFlankingLocationGridSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a20f0 is the setting "fCombatFlankingLocationGridSize")
// sub_14175c100: store vtable into global setting, virtual-call registration, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a20f0;

extern "C" void sub_14175c100() {
  try {
    DAT_1420a20f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a20f0);
    ((Setting*)&DAT_1420a20f0)->Destroy();
  } catch (...) {
    throw;
  }
}
