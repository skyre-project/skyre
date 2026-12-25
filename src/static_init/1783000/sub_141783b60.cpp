// name: Setting_sPCControlsTextPrefix_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b01d0 is the setting "sPCControlsTextPrefix")
// sub_141783b60: install SettingT vtable into global, dispatch via GameSettingCollection, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420b01d0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141783b60() {
  try {
    DAT_1420b01d0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b01d0);
    ((Setting*)&DAT_1420b01d0)->Destroy();
  } catch (...) {
    throw;
  }
}
