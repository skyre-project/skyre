// name: Setting_sOKText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b6218 is the setting "sOKText")
// Static-init thunk: init DAT_1420b6218 with SettingT<GameSettingCollection> vftable, register via collection vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420b6218;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141796190() {
  try {
    DAT_1420b6218 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b6218);
    ((Setting*)&DAT_1420b6218)->Destroy();
  } catch (...) {
    throw;
  }
}
