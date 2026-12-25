// name: Setting_fShoutRumbleBigMotorFrequencyV2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142099150 is the setting "fShoutRumbleBigMotorFrequencyV2")
// sub_14174ac10: init SettingT<GameSettingCollection> global vtable, call getter, virtual dispatch, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142099150;

extern "C" void sub_14174ac10() {
  try {
    DAT_142099150 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142099150);
    ((Setting*)&DAT_142099150)->Destroy();
  } catch (...) {
    throw;
  }
}
