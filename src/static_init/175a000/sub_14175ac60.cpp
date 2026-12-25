// name: Setting_fCombatCoverSecondaryThreatLastSeenTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2570 is the setting "fCombatCoverSecondaryThreatLastSeenTime")
// Stores the GameSettingCollection setting vtable into a global, calls the getter's vfunc+0x10 with it, then runs the setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2570;

extern "C" void sub_14175ac60() {
  try {
    DAT_1420a2570 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a2570);
    ((Setting*)&DAT_1420a2570)->Destroy();
  } catch (...) {
    throw;
  }
}
