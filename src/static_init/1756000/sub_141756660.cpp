// name: Setting_fSurvWarmHandsBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a14d8 is the setting "fSurvWarmHandsBonus")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a14d8[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141756660() {
  try {
    *(void**)DAT_1420a14d8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a14d8);
    ((Setting*)DAT_1420a14d8)->Destroy();
  } catch (...) {
    throw;
  }
}
