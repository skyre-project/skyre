// name: Setting_sEnableHelp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae5e0 is the setting "sEnableHelp")
// sub_14177ed40: store SettingT vtbl into global, call singleton vfunc+0x10 with &global, then run sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ae5e0;
extern "C" char vtbl_1417e0360[];
extern "C" void sub_14177ed40(void) {
  try {
    DAT_1420ae5e0 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae5e0);
    ((Setting*)&DAT_1420ae5e0)->Destroy();
  } catch (...) { throw; }
}
