// name: Setting_fAIExteriorSpectatorDetection_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a01b8 is the setting "fAIExteriorSpectatorDetection")
// Static-init thunk: stores SettingT<GameSettingCollection> vftable into DAT_1420a01b8, registers it via getter vfunc +0x10, then runs its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a01b8;

extern "C" void sub_14174f900(void) {
  try {
    DAT_1420a01b8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a01b8);
    ((Setting*)&DAT_1420a01b8)->Destroy();
  } catch (...) {
    throw;
  }
}
