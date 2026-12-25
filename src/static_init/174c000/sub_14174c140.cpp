// name: Setting_sPronounPosFemale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cb40 is the setting "sPronounPosFemale")
// Static-init thunk: set SettingT<GameSettingCollection> vftable global, call virtual +0x10 on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209cb40;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14174c140() {
  try {
    DAT_14209cb40 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209cb40);
    ((Setting*)&DAT_14209cb40)->Destroy();
  } catch (...) {
    throw;
  }
}
