// name: Setting_iNumberGuardsCrimeResponse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fd98 is the setting "iNumberGuardsCrimeResponse")
// Stores vtable into DAT_14209fd98, calls getter, vfunc+0x10 dispatch on result, then sub_140fc2320(&DAT_14209fd98).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209fd98;

extern "C" void sub_141757880(void) {
  try {
    DAT_14209fd98 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209fd98);
    ((Setting*)&DAT_14209fd98)->Destroy();
  } catch (...) {
    throw;
  }
}
