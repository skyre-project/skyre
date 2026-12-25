// name: Setting_sDayFriday_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a3c0 is the setting "sDayFriday")
// sub_141743f70: set GameSettingCollection setting vftable into global, call vfunc +0x10 on singleton, then destroy setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14207a3c0;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141743f70(void) {
  try {
    DAT_14207a3c0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207a3c0);
    ((Setting*)&DAT_14207a3c0)->Destroy();
  } catch (...) {
    throw;
  }
}
