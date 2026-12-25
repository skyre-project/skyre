// name: Setting_sFastTravelNoTravelHealthDamage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af810 is the setting "sFastTravelNoTravelHealthDamage")
// Stores SettingT vtable into global, calls singleton virtual at +0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420af810;

extern "C" void sub_14177f470(void) {
  try {
    DAT_1420af810 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af810);
    ((Setting*)&DAT_1420af810)->Destroy();
  } catch (...) {
    throw;
  }
}
