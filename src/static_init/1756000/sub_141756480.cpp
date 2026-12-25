// name: Setting_fSurvNormalFeetBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1490 is the setting "fSurvNormalFeetBonus")
// Sets SettingT<GameSettingCollection> vftable on global, calls singleton vfunc+0x10 with it, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1490;

extern "C" void sub_141756480() {
  try {
    DAT_1420a1490 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a1490);
    ((Setting*)&DAT_1420a1490)->Destroy();
  } catch (...) {
    throw;
  }
}
