// name: Setting_iCrimeFavorBaseValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f3f0 is the setting "iCrimeFavorBaseValue")
// sub_1417570b0: init SettingT<GameSettingCollection> global via getter vfunc, then dtor-call it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f3f0;

extern "C" void sub_1417570b0(void) {
  try {
    DAT_14209f3f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_14209f3f0);
    ((Setting*)&DAT_14209f3f0)->Destroy();
  } catch (...) {
    throw;
  }
}
