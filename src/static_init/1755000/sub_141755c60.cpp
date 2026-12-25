// name: Setting_fSneakMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eb68 is the setting "fSneakMaxDistance")
// Stores SettingT<GameSettingCollection> vftable into DAT_14209eb68, calls virtual +0x10 on the collection singleton, then releases the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209eb68;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141755c60() {
  try {
    DAT_14209eb68 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209eb68);
    ((Setting*)&DAT_14209eb68)->Destroy();
  } catch (...) {
    throw;
  }
}
