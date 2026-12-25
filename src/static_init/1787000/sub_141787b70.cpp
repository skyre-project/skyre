// name: Setting_sSpace_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abc58 is the setting "sSpace")
// Static-init thunk: init SettingT<GameSettingCollection> global, register via collection vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abc58;

extern "C" void sub_141787b70(void) {
  try {
    DAT_1420abc58 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420abc58);
    ((Setting*)&DAT_1420abc58)->Destroy();
  } catch (...) {
    throw;
  }
}
