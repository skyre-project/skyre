// name: Setting_fCombatThreatProximityExplosionAvoidTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5028 is the setting "fCombatThreatProximityExplosionAvoidTime")
// Stores SettingT vtable into DAT_1420a5028, calls getter and vfunc+0x10, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a5028[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141765840() {
  try {
    *(void**)DAT_1420a5028 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(DAT_1420a5028);
    ((Setting*)DAT_1420a5028)->Destroy();
  } catch (...) {
    throw;
  }
}
