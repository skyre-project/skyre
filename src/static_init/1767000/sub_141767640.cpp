// name: Setting_fGunSpreadSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7680 is the setting "fGunSpreadSkillBase")
// sub_141767640: stores SettingT<GameSettingCollection> vftable into global, calls singleton vslot+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7680;

extern "C" void sub_141767640() {
  try {
    DAT_1420a7680 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a7680);
    ((Setting*)&DAT_1420a7680)->Destroy();
  } catch (...) {
    throw;
  }
}
