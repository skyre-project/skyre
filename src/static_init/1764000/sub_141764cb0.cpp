// name: Setting_fCombatMusicGroupThreatRatioMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a50d0 is the setting "fCombatMusicGroupThreatRatioMin")
// sub_141764cb0: init GameSettingCollection setting global via getter vcall, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a50d0[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141764cb0() {
  try {
    *(void**)DAT_1420a50d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420a50d0);
    ((Setting*)DAT_1420a50d0)->Destroy();
  } catch (...) {
    throw;
  }
}
