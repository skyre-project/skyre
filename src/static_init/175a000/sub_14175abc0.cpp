// name: Setting_fCombatCoverSearchDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2618 is the setting "fCombatCoverSearchDistanceMin")
// sub_14175abc0: set global vptr to 0x1417e0360, virtual call on sub_1401499e0() result with &global, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2618;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175abc0() {
  try {
    DAT_1420a2618 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a2618);
    ((Setting*)&DAT_1420a2618)->Destroy();
  } catch (...) {
    throw;
  }
}
