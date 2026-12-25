// name: Setting_fSplashSoundMedium_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9468 is the setting "fSplashSoundMedium")
// sub_141774110: installs the GameSettingCollection vtable into a global setting, dispatches a virtual call on the collection, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9468;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141774110() {
  try {
    DAT_1420a9468 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9468);
    ((Setting*)&DAT_1420a9468)->Destroy();
  } catch (...) {
    throw;
  }
}
