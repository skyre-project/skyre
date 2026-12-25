// name: Setting_fTimeSpanSunriseStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a5d0 is the setting "fTimeSpanSunriseStart")
// Stores the SettingT vftable into a global, calls the singleton virtual method at +0x10, then runs the setting's dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a5d0;

extern "C" void sub_141743e80(void) {
  try {
    DAT_14207a5d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207a5d0);
    ((Setting*)&DAT_14207a5d0)->Destroy();
  } catch (...) {
    throw;
  }
}
