// name: Setting_sFileNotFound_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac4e0 is the setting "sFileNotFound")
// sub_14177f510: stores SettingT<GameSettingCollection> vtable into global, calls vfunc +0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ac4e0;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14177f510(void) {
  try {
    DAT_1420ac4e0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac4e0);
    ((Setting*)&DAT_1420ac4e0)->Destroy();
  } catch (...) {
    throw;
  }
}
