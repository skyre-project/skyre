// name: Setting_fAIMeleeHandMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4398 is the setting "fAIMeleeHandMult")
// Stores GameSettingCollection setting vtable into global, calls getter and vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a4398;

extern "C" void sub_141761a10() {
  try {
    DAT_1420a4398 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a4398);
    ((Setting*)&DAT_1420a4398)->Destroy();
  } catch (...) {
    throw;
  }
}
