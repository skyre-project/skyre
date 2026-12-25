// name: Setting_fLockpickBreakMaster_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa9b0 is the setting "fLockpickBreakMaster")
// sub_141770c90: sets DAT_1420aa9b0 to a vtable, calls a getter and vfunc +0x10 on it, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa9b0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141770c90(void) {
  try {
    DAT_1420aa9b0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aa9b0);
    ((Setting*)&DAT_1420aa9b0)->Destroy();
  } catch (...) {
    throw;
  }
}
