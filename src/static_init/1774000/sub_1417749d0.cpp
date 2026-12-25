// name: Setting_fTorchLightLevelMorning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8f88 is the setting "fTorchLightLevelMorning")
// Static-init thunk: installs GameSettingCollection setting vtable into DAT_1420a8f88, registers it via vcall +0x10, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a8f88[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417749d0(void) {
  try {
    *(void**)DAT_1420a8f88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a8f88);
    ((Setting*)DAT_1420a8f88)->Destroy();
  } catch (...) {
    throw;
  }
}
