// name: Setting_iClassPilgrim_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a98a0 is the setting "iClassPilgrim")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a98a0[];
extern "C" char vtbl_1417e0360[];

// Init global GameSettingCollection setting object, virtual-dispatch on singleton, then dtor it.
extern "C" void sub_141775740(void) {
  try {
    *(char**)DAT_1420a98a0 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a98a0);
    ((Setting*)DAT_1420a98a0)->Destroy();
  } catch (...) {
    throw;
  }
}
