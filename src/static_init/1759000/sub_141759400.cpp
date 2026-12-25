// name: Setting_fCombatAttackChanceLastAttackBonusTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a17f0 is the setting "fCombatAttackChanceLastAttackBonusTime")
// sub_141759400: set global GameSettingCollection setting vptr, virtual-dispatch on singleton, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a17f0;

extern "C" void sub_141759400(void) {
  DAT_1420a17f0 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  obj->Remove(&DAT_1420a17f0);
  ((Setting*)&DAT_1420a17f0)->Destroy();
}
