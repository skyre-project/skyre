// name: Setting_sHide_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afc18 is the setting "sHide")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afc18;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417805a0() {
  try {
    DAT_1420afc18 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420afc18);
    ((Setting*)&DAT_1420afc18)->Destroy();
  } catch (...) {
    throw;
  }
}
