// name: Setting_fQuestCinematicCharacterFadeOut_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adc08 is the setting "fQuestCinematicCharacterFadeOut")
// Static-init thunk: init GameSetting SettingT<GameSettingCollection> global, register with collection, teardown call.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adc08;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177a9c0() {
  try {
    DAT_1420adc08 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420adc08);
    ((Setting*)&DAT_1420adc08)->Destroy();
  } catch (...) {
    throw;
  }
}
