// name: Setting_fZKeyMaxContactMassRatio_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa0c8 is the setting "fZKeyMaxContactMassRatio")
// sub_141774f20: init DAT_1420aa0c8 settings vtable, call getter vfunc +0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa0c8;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141774f20() {
  try {
    Setting_fZKeyMaxContactMassRatio = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&Setting_fZKeyMaxContactMassRatio);
    ((Setting*)&Setting_fZKeyMaxContactMassRatio)->Destroy();
  } catch (...) {
    throw;
  }
}
