// name: Setting_fCombatFlankingDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2090 is the setting "fCombatFlankingDistanceMin")
// Registers GameSettingCollection setting vtable into global, calls vfunc+0x10 on singleton, then releases it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2090;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175be30() {
  try {
    DAT_1420a2090 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a2090);
    ((Setting*)&DAT_1420a2090)->Destroy();
  } catch (...) {
    throw;
  }
}
