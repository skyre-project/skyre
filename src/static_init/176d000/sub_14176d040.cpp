// name: Setting_iCombatTargetPlayerSoftCap_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4548 is the setting "iCombatTargetPlayerSoftCap")
// Stores SettingT vftable into global, calls singleton vfunc +0x10 with &global, then calls Setting dtor-like sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* DAT_1420a4548;
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176d040() {
  try {
    DAT_1420a4548 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4548);
    ((Setting*)&DAT_1420a4548)->Destroy();
  } catch (...) {
    throw;
  }
}
