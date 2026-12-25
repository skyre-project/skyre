// name: Setting_sRestartSignedOut_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae730 is the setting "sRestartSignedOut")
// sub_141786770: init GameSettingCollection setting global, call getter + vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae730;

extern "C" void sub_141786770() {
  try {
    DAT_1420ae730 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420ae730);
    ((Setting*)&DAT_1420ae730)->Destroy();
  } catch (...) {
    throw;
  }
}
