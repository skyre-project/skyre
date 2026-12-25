// name: Setting_iArmorDamageBootsChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5c88 is the setting "iArmorDamageBootsChance")
// sub_14176cb40: init DAT_1420a5c88 vtable, call singleton vslot+0x10 with it, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5c88;

extern "C" void sub_14176cb40() {
  try {
    DAT_1420a5c88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a5c88);
    ((Setting*)&DAT_1420a5c88)->Destroy();
  } catch (...) {
    throw;
  }
}
