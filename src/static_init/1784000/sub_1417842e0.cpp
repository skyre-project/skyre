// name: Setting_sPresenceInMenu_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b01e8 is the setting "sPresenceInMenu")
// sub_1417842e0: init GameSettingCollection setting global, notify via vcall +0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b01e8;

extern "C" void sub_1417842e0(void) {
  try {
    DAT_1420b01e8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b01e8);
    ((Setting*)&DAT_1420b01e8)->Destroy();
  } catch (...) {
    throw;
  }
}
