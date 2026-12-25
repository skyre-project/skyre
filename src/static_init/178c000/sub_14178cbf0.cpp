// name: Setting_fTargetSearchRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2bb0 is the setting "fTargetSearchRadius")
// sub_14178cbf0: init static Setting vtable global, call getter, vfunc dispatch, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1420b2bb0;
extern "C" char DAT_1417e0360[];
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178cbf0(void) {
  try {
    DAT_1420b2bb0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b2bb0);
    ((Setting*)&DAT_1420b2bb0)->Destroy();
  } catch (...) {
    throw;
  }
}
