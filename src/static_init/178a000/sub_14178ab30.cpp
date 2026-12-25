// name: Setting_sActionPointsCrouch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0bf0 is the setting "sActionPointsCrouch")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420b0bf0[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_14178ab30() {
  try {
    *(void**)DAT_1420b0bf0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420b0bf0);
    ((Setting*)DAT_1420b0bf0)->Destroy();
  } catch (...) {
    throw;
  }
}
