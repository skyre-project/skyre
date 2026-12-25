// name: Setting_fCombatFindAttackLocationKeyHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3200 is the setting "fCombatFindAttackLocationKeyHeight")
// sub_14175ba70: store SettingT<GameSettingCollection> vtable in global, call getter + vslot 0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a3200;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175ba70() {
  try {
    DAT_1420a3200 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3200);
    ((Setting*)&DAT_1420a3200)->Destroy();
  } catch (...) {
    throw;
  }
}
