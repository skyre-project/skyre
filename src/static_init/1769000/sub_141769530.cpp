// name: Setting_fShieldBashPCMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5eb0 is the setting "fShieldBashPCMin")
// sub_141769530: store SettingT<GameSettingCollection> vtable into DAT_1420a5eb0, call getter, vcall +0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5eb0;

extern "C" void sub_141769530() {
  try {
    DAT_1420a5eb0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a5eb0);
    ((Setting*)&DAT_1420a5eb0)->Destroy();
  } catch (...) {
    throw;
  }
}
