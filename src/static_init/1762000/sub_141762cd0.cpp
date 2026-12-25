// name: Setting_fBloodSplatterFlareSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6d98 is the setting "fBloodSplatterFlareSize")
// sub_141762cd0: static init of SettingT<GameSettingCollection> global; registers it with the collection singleton and runs its atexit teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6d98;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141762cd0() {
  try {
    DAT_1420a6d98 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6d98);
    ((Setting*)&DAT_1420a6d98)->Destroy();
  } catch (...) {
    throw;
  }
}
