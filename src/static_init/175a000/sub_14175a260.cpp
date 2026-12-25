// name: Setting_fCombatCircleChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1dc0 is the setting "fCombatCircleChanceMax")
// Sets SettingT<GameSettingCollection> vftable global, calls virtual +0x10 on singleton, then releases the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420a1dc0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175a260() {
  try {
    DAT_1420a1dc0 = desc_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1dc0);
    ((Setting*)&DAT_1420a1dc0)->Destroy();
  } catch (...) {
    throw;
  }
}
