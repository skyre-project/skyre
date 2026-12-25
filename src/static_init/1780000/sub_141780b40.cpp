// name: Setting_sJewelry_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afc48 is the setting "sJewelry")
// sub_141780b40: stores SettingT<GameSettingCollection> vftable into global, calls singleton vslot+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afc48;

extern "C" void sub_141780b40() {
  try {
    DAT_1420afc48 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420afc48);
    ((Setting*)&DAT_1420afc48)->Destroy();
  } catch (...) {
    throw;
  }
}
