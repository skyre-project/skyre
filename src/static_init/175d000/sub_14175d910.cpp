// name: Setting_fCombatMagicArmorDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2f00 is the setting "fCombatMagicArmorDistanceMax")
// sub_14175d910: init SettingT<GameSettingCollection> vtable global, vcall via singleton, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2f00;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_14175d910() {
  try {
    fCombatMagicArmorDistanceMax = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&fCombatMagicArmorDistanceMax);
    ((Setting*)&fCombatMagicArmorDistanceMax)->Destroy();
  } catch (...) {
    throw;
  }
}
