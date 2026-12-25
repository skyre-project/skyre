// name: Setting_sPresencePlayingLevel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0200 is the setting "sPresencePlayingLevel")
// sub_141784330: static-init thunk; set SettingT vtable into global, virtual-call on singleton, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420b0200;

extern "C" void sub_141784330() {
  try {
    DAT_1420b0200 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0200);
    ((Setting*)&DAT_1420b0200)->Destroy();
  } catch (...) {
    throw;
  }
}
