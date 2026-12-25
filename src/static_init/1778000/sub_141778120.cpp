// name: Setting_fMagicExplosionPowerMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aae90 is the setting "fMagicExplosionPowerMax")
// sub_141778120: init global SettingT<GameSettingCollection> vftable, call vslot 0x10 on collection, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aae90;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141778120() {
  try {
    DAT_1420aae90 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aae90);
    ((Setting*)&DAT_1420aae90)->Destroy();
  } catch (...) {
    throw;
  }
}
