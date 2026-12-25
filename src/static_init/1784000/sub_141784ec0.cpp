// name: Setting_sRSMEyeDepth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae130 is the setting "sRSMEyeDepth")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae130;
extern "C" void sub_141784ec0() {
  try {
    Setting_sRSMEyeDepth = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&Setting_sRSMEyeDepth);
    ((Setting*)&Setting_sRSMEyeDepth)->Destroy();
  } catch (...) { throw; }
}
