// name: Setting_iPerkMarksmanKnockdownChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6840 is the setting "iPerkMarksmanKnockdownChance")
// Static-init thunk: sets DAT_1420a6840 to SettingT<GameSettingCollection> vtable, registers it with singleton, then calls dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a6840;

extern "C" void sub_14176d590() {
  try {
    DAT_1420a6840 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6840);
    ((Setting*)&DAT_1420a6840)->Destroy();
  } catch (...) {
    throw;
  }
}
