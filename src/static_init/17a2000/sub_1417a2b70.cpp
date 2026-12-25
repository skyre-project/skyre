// name: Setting_fCombatSpeedValueWalk_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b9ef8 is the setting "fCombatSpeedValueWalk")
// sub_1417a2b70: static init thunk; sets vtable into DAT_1420b9ef8, calls vfunc(getter(), &global), then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420b9ef8[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417a2b70(void) {
  try {
    *(char**)DAT_1420b9ef8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420b9ef8);
    ((Setting*)DAT_1420b9ef8)->Destroy();
  } catch (...) {
    throw;
  }
}
