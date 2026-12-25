// name: Setting_fCombatSearchCenterRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3c08 is the setting "fCombatSearchCenterRadius")
// Stores GameSettingCollection setting vtable into global, dispatches via factory result vtable slot 0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3c08;

extern "C" void sub_14175f9e0(void) {
  try {
    DAT_1420a3c08 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a3c08);
    ((Setting*)&DAT_1420a3c08)->Destroy();
  } catch (...) {
    throw;
  }
}
