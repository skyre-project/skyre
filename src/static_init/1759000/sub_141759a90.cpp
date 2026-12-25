// name: Setting_fCombatBlockChanceWeaponMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1a30 is the setting "fCombatBlockChanceWeaponMult")
// sub_141759a90: set global GameSettingCollection setting vptr, dispatch manager vfunc+0x10 on it, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1a30;

extern "C" void sub_141759a90(void) {
  try {
    DAT_1420a1a30 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1a30);
    ((Setting*)&DAT_1420a1a30)->Destroy();
  } catch (...) {
    throw;
  }
}
