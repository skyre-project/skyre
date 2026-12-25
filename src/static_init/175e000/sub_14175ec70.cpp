// name: Setting_fCombatPathingDecelerationMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3d58 is the setting "fCombatPathingDecelerationMult")
// Stores a vtable pointer into a global, calls a getter, invokes a virtual method on its result with the global's address, then calls a finalizer on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3d58;

extern "C" void sub_14175ec70(void) {
  try {
    DAT_1420a3d58 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a3d58);
    ((Setting*)&DAT_1420a3d58)->Destroy();
  } catch (...) {
    throw;
  }
}
