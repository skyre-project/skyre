// name: Setting_fCombatLocationTargetRadiusMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4c08 is the setting "fCombatLocationTargetRadiusMin")
// Static init of SettingT<GameSettingCollection> global: set vtable, virtual register call, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a4c08;

extern "C" void sub_141764940() {
  try {
    DAT_1420a4c08 = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a4c08);
    ((Setting*)&DAT_1420a4c08)->Destroy();
  } catch (...) {
    throw;
  }
}
