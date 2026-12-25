// name: Setting_sConfirmDelete_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae430 is the setting "sConfirmDelete")
// sub_14177d6c0: init global SettingT<GameSettingCollection> vtable, call getter + vfunc+0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ae430;

extern "C" void sub_14177d6c0(void) {
  try {
    DAT_1420ae430 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae430);
    ((Setting*)&DAT_1420ae430)->Destroy();
  } catch (...) {
    throw;
  }
}
