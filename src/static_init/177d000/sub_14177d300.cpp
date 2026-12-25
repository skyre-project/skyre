// name: Setting_sChemsWithdrawal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac9c0 is the setting "sChemsWithdrawal")
// Static-init thunk: sets off_1420AC9C0 to the SettingT vtable, calls getter, virtual-registers the global, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420ac9c0;

extern "C" void sub_14177d300(void) {
  try {
    DAT_1420ac9c0 = desc_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ac9c0);
    ((Setting*)&DAT_1420ac9c0)->Destroy();
  } catch (...) {
    throw;
  }
}
