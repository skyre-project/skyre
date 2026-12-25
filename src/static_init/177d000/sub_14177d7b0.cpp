// name: Setting_sConfirmNew_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae3d0 is the setting "sConfirmNew")
// sub_14177d7b0: store SettingT<GameSettingCollection> vftable to global, call vfunc +0x10 on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae3d0;

extern "C" void sub_14177d7b0() {
  try {
    DAT_1420ae3d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae3d0);
    ((Setting*)&DAT_1420ae3d0)->Destroy();
  } catch (...) {
    throw;
  }
}
