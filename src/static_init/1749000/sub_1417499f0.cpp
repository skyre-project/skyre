// name: Setting_fVATSCameraCutAwayDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207bed0 is the setting "fVATSCameraCutAwayDistance")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_14207bed0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417499f0(void) {
  try {
    DAT_14207bed0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207bed0);
    ((Setting*)&DAT_14207bed0)->Destroy();
  } catch (...) {
    throw;
  }
}
