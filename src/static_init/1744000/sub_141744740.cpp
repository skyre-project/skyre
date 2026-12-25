// name: Setting_sMonthAugust_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a2d0 is the setting "sMonthAugust")
// sub_141744740: store SettingT<GameSettingCollection> vftable into global, call singleton vfunc +0x10 with it, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14207a2d0[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141744740() {
  try {
    *(char**)DAT_14207a2d0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_14207a2d0);
    ((Setting*)DAT_14207a2d0)->Destroy();
  } catch (...) {
    throw;
  }
}
