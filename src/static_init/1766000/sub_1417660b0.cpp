// name: Setting_fDamageStrengthBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7098 is the setting "fDamageStrengthBase")
// sub_1417660b0: store SettingT vtable into DAT_1420a7098, call vfunc+0x10 on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a7098;

extern "C" void sub_1417660b0(void) {
  try {
    DAT_1420a7098 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7098);
    ((Setting*)&DAT_1420a7098)->Destroy();
  } catch (...) {
    throw;
  }
}
