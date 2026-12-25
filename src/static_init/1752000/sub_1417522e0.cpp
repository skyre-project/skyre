// name: Setting_fDetectionStateExpireTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f090 is the setting "fDetectionStateExpireTime")
// sub_1417522e0: init SettingT<GameSettingCollection> global vptr, virtual-call slot 0x10 on singleton, then dtor the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f090;

extern "C" void sub_1417522e0() {
  try {
    DAT_14209f090 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209f090);
    ((Setting*)&DAT_14209f090)->Destroy();
  } catch (...) {
    throw;
  }
}
