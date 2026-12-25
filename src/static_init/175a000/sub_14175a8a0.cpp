// name: Setting_fCombatCoverMidPointMaxRangeBuffer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2528 is the setting "fCombatCoverMidPointMaxRangeBuffer")
// Stores the SettingT vtable into a global, dispatches vslot 2 on the singleton, then tears the global down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2528;

extern "C" void sub_14175a8a0(void) {
  try {
    DAT_1420a2528 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a2528);
    ((Setting*)&DAT_1420a2528)->Destroy();
  } catch (...) {
    throw;
  }
}
