// name: Setting_fGunShellDirectionRandomize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5f88 is the setting "fGunShellDirectionRandomize")
// sub_141766fb0: static-init thunk for SettingT<GameSettingCollection> global (vptr store, register, dtor)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a5f88;

extern "C" void sub_141766fb0() {
  try {
    DAT_1420a5f88 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a5f88);
    ((Setting*)&DAT_1420a5f88)->Destroy();
  } catch (...) {
    throw;
  }
}
