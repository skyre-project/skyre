// name: Setting_fCombatThreatRatioUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5190 is the setting "fCombatThreatRatioUpdateTime")
// sub_141765890: init global GameSetting (vtbl 0x1417e0360), register via collection vcall +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a5190[];

extern "C" void sub_141765890(void) {
  try {
    *(void**)DAT_1420a5190 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420a5190);
    ((Setting*)DAT_1420a5190)->Destroy();
  } catch (...) {
    throw;
  }
}
