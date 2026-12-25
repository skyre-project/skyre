// name: Setting_iMessCrippledLimbExplodeBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6c00 is the setting "iMessCrippledLimbExplodeBonus")
// Sets a global vtable pointer, dispatches via a returned object's vfunc +0x10 on it, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6c00;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176d1d0() {
  try {
    DAT_1420a6c00 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6c00);
    ((Setting*)&DAT_1420a6c00)->Destroy();
  } catch (...) {
    throw;
  }
}
