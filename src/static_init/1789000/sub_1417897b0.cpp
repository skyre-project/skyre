// name: Setting_fEyePitchMinOffsetEmotionFear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b05f8 is the setting "fEyePitchMinOffsetEmotionFear")
// Registers the global SettingT<GameSettingCollection> object with the settings collection, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b05f8;

extern "C" void sub_1417897b0(void) {
  try {
    DAT_1420b05f8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b05f8);
    ((Setting*)&DAT_1420b05f8)->Destroy();
  } catch (...) {
    throw;
  }
}
