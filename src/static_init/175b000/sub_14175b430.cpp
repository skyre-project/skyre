// name: Setting_fCombatDodgeChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3740 is the setting "fCombatDodgeChanceMax")
// Stores a vtable pointer into a global, calls a virtual method on the singleton, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3740;

extern "C" void sub_14175b430() {
  try {
    DAT_1420a3740 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a3740);
    ((Setting*)&DAT_1420a3740)->Destroy();
  } catch (...) {
    throw;
  }
}
