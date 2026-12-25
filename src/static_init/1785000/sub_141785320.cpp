// name: Setting_sRSMHairColorPresets_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adf20 is the setting "sRSMHairColorPresets")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420adf20;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141785320() {
  try {
    Setting_sRSMHairColorPresets = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_sRSMHairColorPresets);
    ((Setting*)&Setting_sRSMHairColorPresets)->Destroy();
  } catch (...) {
    throw;
  }
}
