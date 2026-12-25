// name: Setting_sActorFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac810 is the setting "sActorFade")
// Sets DAT_1420ac810 to SettingT<GameSettingCollection> vtable, dispatches via sub_1401499e0 result, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac810;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177bd70(void) {
  try {
    DAT_1420ac810 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac810);
    ((Setting*)&DAT_1420ac810)->Destroy();
  } catch (...) {
    throw;
  }
}
