// name: Setting_fStatsCameraFOV_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adba8 is the setting "fStatsCameraFOV")
// sub_14177ac90: init global Setting vtable, call singleton vfunc+0x10 with it, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420adba8;

extern "C" void sub_14177ac90(void) {
  try {
    DAT_1420adba8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420adba8);
    ((Setting*)&DAT_1420adba8)->Destroy();
  } catch (...) {
    throw;
  }
}
