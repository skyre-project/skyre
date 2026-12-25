// name: Setting_sNoWaitInAir_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af318 is the setting "sNoWaitInAir")
// Stores SettingT<GameSettingCollection> vftable into global, calls vfunc+0x10 on sub_1401499e0() result, then tears down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420af318;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141783200() {
  try {
    DAT_1420af318 = vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420af318);
    ((Setting*)&DAT_1420af318)->Destroy();
  } catch (...) {
    throw;
  }
}
