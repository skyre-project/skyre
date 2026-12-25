// name: Setting_fBodyMorphWeaponAdjustMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079d78 is the setting "fBodyMorphWeaponAdjustMult")
// Stores SettingT vtable into global, calls getter, virtual-dispatches +0x10 with the global, then tears the global down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_142079d78[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141743580(void) {
  try {
    *(void**)Setting_fBodyMorphWeaponAdjustMult = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(Setting_fBodyMorphWeaponAdjustMult);
    ((Setting*)Setting_fBodyMorphWeaponAdjustMult)->Destroy();
  } catch (...) {
    throw;
  }
}
