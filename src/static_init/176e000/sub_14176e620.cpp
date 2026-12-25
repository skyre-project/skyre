// name: Setting_fCameraShakeMultMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa1d0 is the setting "fCameraShakeMultMin")
// sub_14176e620: init global settings vtable slot, virtual call on sub_1401499e0 result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420aa1d0;

extern "C" void sub_14176e620() {
  try {
    DAT_1420aa1d0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aa1d0);
    ((Setting*)&DAT_1420aa1d0)->Destroy();
  } catch (...) {
    throw;
  }
}
