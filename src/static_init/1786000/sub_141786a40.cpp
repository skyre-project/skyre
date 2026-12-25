// name: Setting_sRumble_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae388 is the setting "sRumble")
// sub_141786a40: set global setting vtable, virtual +0x10 call on singleton with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ae388;

extern "C" void sub_141786a40() {
  try {
    DAT_1420ae388 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae388);
    ((Setting*)&DAT_1420ae388)->Destroy();
  } catch (...) {
    throw;
  }
}
