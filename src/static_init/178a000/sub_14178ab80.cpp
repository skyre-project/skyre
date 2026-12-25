// name: Setting_sActionPointsHeal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0c50 is the setting "sActionPointsHeal")
// sub_14178ab80: stores SettingT<GameSettingCollection> vftable into global, calls virtual +0x10 on the collection, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420b0c50;

extern "C" void sub_14178ab80() {
  try {
    DAT_1420b0c50 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b0c50);
    ((Setting*)&DAT_1420b0c50)->Destroy();
  } catch (...) {
    throw;
  }
}
