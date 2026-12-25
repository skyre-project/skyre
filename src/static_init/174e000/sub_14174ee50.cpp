// name: Setting_fSunAlphaTransTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e940 is the setting "fSunAlphaTransTime")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e940;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174ee50() {
  try {
    DAT_14209e940 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209e940);
    ((Setting*)&DAT_14209e940)->Destroy();
  } catch (...) {
    throw;
  }
}
