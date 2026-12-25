// name: Setting_sMustRestart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad2d8 is the setting "sMustRestart")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad2d8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

// Installs a vtable pointer in a global, dispatches a vfunc on a looked-up object, then tears the global down.
extern "C" void sub_141782350() {
  try {
    DAT_1420ad2d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad2d8);
    ((Setting*)&DAT_1420ad2d8)->Destroy();
  } catch (...) {
    throw;
  }
}
