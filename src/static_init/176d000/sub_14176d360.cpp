// name: Setting_iMinClipSizeToAddReloadDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7860 is the setting "iMinClipSizeToAddReloadDelay")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7860;

extern "C" void sub_14176d360(void) {
  try {
    DAT_1420a7860 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a7860);
    ((Setting*)&DAT_1420a7860)->Destroy();
  } catch (...) {
    throw;
  }
}
