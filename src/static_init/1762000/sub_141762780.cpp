// name: Setting_fBlockAmountHandToHandMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a71d0 is the setting "fBlockAmountHandToHandMult")
// Init static SettingT<GameSettingCollection> global, register via singleton vfunc+0x10, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a71d0;

extern "C" void sub_141762780() {
  try {
    DAT_1420a71d0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a71d0);
    ((Setting*)&DAT_1420a71d0)->Destroy();
  } catch (...) {
    throw;
  }
}
