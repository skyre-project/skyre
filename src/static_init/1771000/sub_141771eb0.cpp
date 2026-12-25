// name: Setting_fPersAdmireConf_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7fb0 is the setting "fPersAdmireConf")
// sub_141771eb0: static-init thunk; set SettingT vtbl into global, register via collection vslot 0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a7fb0;

extern "C" void sub_141771eb0() {
  try {
    DAT_1420a7fb0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a7fb0);
    ((Setting*)&DAT_1420a7fb0)->Destroy();
  } catch (...) {
    throw;
  }
}
