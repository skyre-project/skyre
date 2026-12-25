// name: Setting_sShouts_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeca0 is the setting "sShouts")
// sub_1417874e0: stores SettingT<GameSettingCollection> vftable into DAT_1420aeca0, calls getter, vcall +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aeca0;

extern "C" void sub_1417874e0(void) {
  try {
    DAT_1420aeca0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aeca0);
    ((Setting*)&DAT_1420aeca0)->Destroy();
  } catch (...) {
    throw;
  }
}
