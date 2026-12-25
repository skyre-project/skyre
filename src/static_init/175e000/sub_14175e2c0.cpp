// name: Setting_fCombatMagicReanimateRestrictTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2f60 is the setting "fCombatMagicReanimateRestrictTime")
// Sets DAT_1420a2f60 to the SettingT<GameSettingCollection> vtable, calls vslot+0x10 on the singleton, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a2f60;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14175e2c0(void) {
  try {
    DAT_1420a2f60 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a2f60);
    ((Setting*)&DAT_1420a2f60)->Destroy();
  } catch (...) {
    throw;
  }
}
