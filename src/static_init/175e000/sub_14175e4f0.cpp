// name: Setting_fCombatMagicWardAttackReachMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2cf0 is the setting "fCombatMagicWardAttackReachMult")
// sub_14175e4f0: init static SettingT<GameSettingCollection> global, register via manager vfunc +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2cf0;
extern "C" void sub_14175e4f0() {
  try {
    DAT_1420a2cf0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a2cf0);
    ((Setting*)&DAT_1420a2cf0)->Destroy();
  } catch (...) {
    throw;
  }
}
