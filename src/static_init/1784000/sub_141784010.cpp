// name: Setting_sPoisonAlreadyPoisonedMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac1e0 is the setting "sPoisonAlreadyPoisonedMessage")
// sub_141784010: init GameSettingCollection setting global (vtbl store), vfunc +0x10 call, then cleanup call.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ac1e0;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141784010() {
  try {
    DAT_1420ac1e0 = (void*)vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420ac1e0);
    ((Setting*)&DAT_1420ac1e0)->Destroy();
  } catch (...) {
    throw;
  }
}
