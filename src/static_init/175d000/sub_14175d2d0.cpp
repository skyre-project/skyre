// name: Setting_fCombatInventoryMinEquipTimeBlock_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3290 is the setting "fCombatInventoryMinEquipTimeBlock")
// sub_14175d2d0: store SettingT<GameSettingCollection> vftable into global, register via virtual +0x10, then destroy.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a3290;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175d2d0(void) {
  try {
    DAT_1420a3290 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3290);
    ((Setting*)&DAT_1420a3290)->Destroy();
  } catch (...) {
    throw;
  }
}
