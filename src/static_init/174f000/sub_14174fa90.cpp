// name: Setting_fAIGreetingTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fff0 is the setting "fAIGreetingTimer")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fff0;

extern "C" void sub_14174fa90(void) {
  try {
    DAT_14209fff0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_14209fff0);
    ((Setting*)&DAT_14209fff0)->Destroy();
  } catch (...) {
    throw;
  }
}
