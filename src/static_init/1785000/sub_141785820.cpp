// name: Setting_sRSMNoseColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af1f8 is the setting "sRSMNoseColor")
// Stores SettingT<GameSettingCollection> vftable into DAT_1420af1f8, calls getter, vfunc+0x10 on result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af1f8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141785820() {
  try {
    Setting_sRSMNoseColor = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&Setting_sRSMNoseColor);
    ((Setting*)&Setting_sRSMNoseColor)->Destroy();
  } catch (...) {
    throw;
  }
}
