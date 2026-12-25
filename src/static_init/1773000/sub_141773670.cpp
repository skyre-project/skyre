// name: Setting_fRepairSkillMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9180 is the setting "fRepairSkillMax")
// sub_141773670: set vtable in global DAT_1420a9180, virtual-call getter result with &global, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9180;

extern "C" void sub_141773670() {
  try {
    DAT_1420a9180 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a9180);
    ((Setting*)&DAT_1420a9180)->Destroy();
  } catch (...) {
    throw;
  }
}
