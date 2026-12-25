// name: Setting_fCombatMaintainOptimalDistanceMaxAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2018 is the setting "fCombatMaintainOptimalDistanceMaxAngle")
// sub_14175e680: set global setting vtable, virtual-call collection slot +0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2018;

extern "C" void sub_14175e680() {
  try {
    DAT_1420a2018 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2018);
    ((Setting*)&DAT_1420a2018)->Destroy();
  } catch (...) {
    throw;
  }
}
