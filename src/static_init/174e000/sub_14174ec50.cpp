// name: Setting_iMasserSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e658 is the setting "iMasserSize")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e658;

extern "C" void sub_14174ec50() {
  try {
    DAT_14209e658 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209e658);
    ((Setting*)&DAT_14209e658)->Destroy();
  } catch (...) {
    throw;
  }
}
