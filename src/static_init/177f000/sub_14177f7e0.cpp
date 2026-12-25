// name: Setting_sGamepadDisconnectedTitle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac6f0 is the setting "sGamepadDisconnectedTitle")
// sub_14177f7e0: stores vtable into DAT_1420ac6f0, calls getter, vcall slot+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac6f0;

extern "C" void sub_14177f7e0(void) {
  try {
    DAT_1420ac6f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac6f0);
    ((Setting*)&DAT_1420ac6f0)->Destroy();
  } catch (...) {
    throw;
  }
}
