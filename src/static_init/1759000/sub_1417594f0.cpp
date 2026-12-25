// name: Setting_fCombatAttackCheckTargetRangeDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1838 is the setting "fCombatAttackCheckTargetRangeDistance")
// sub_1417594f0: set global settings-vtable slot, call getter, vcall +0x10 on result, then tear down the global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a1838;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_1417594f0(void) {
  try {
    DAT_1420a1838 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1838);
    ((Setting*)&DAT_1420a1838)->Destroy();
  } catch (...) {
    throw;
  }
}
