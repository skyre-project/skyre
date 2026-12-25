// name: Setting_fShoutRumbleBigMotorFrequencyV3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142099180 is the setting "fShoutRumbleBigMotorFrequencyV3")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_142099180;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14174ac60(void) {
  try {
    DAT_142099180 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142099180);
    ((Setting*)&DAT_142099180)->Destroy();
  } catch (...) {
    throw;
  }
}
