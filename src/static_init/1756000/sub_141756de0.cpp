// name: Setting_iArrestOnSightViolent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a07d0 is the setting "iArrestOnSightViolent")
// Sets DAT_1420a07d0 to a SettingT vtable, calls singleton vslot 0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a07d0;

extern "C" void sub_141756de0() {
  try {
    DAT_1420a07d0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a07d0);
    ((Setting*)&DAT_1420a07d0)->Destroy();
  } catch (...) {
    throw;
  }
}
