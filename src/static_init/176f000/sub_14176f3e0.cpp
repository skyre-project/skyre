// name: Setting_fDiffMultHPToPCH_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa5c0 is the setting "fDiffMultHPToPCH")
// Sets up the GameSettingCollection setting global, calls the vfunc+0x10 registration, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420aa5c0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14176f3e0() {
  try {
    DAT_1420aa5c0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aa5c0);
    ((Setting*)&DAT_1420aa5c0)->Destroy();
  } catch (...) {
    throw;
  }
}
