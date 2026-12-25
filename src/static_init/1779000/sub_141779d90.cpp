// name: Setting_fWortFailSkillUseMagnitude_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab118 is the setting "fWortFailSkillUseMagnitude")
// Static-init thunk: sets DAT_1420ab118 to SettingT vtable, calls getter + vfunc+0x10 on it, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ab118;

extern "C" void sub_141779d90(void) {
  try {
    Setting_fWortFailSkillUseMagnitude = vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&Setting_fWortFailSkillUseMagnitude);
    ((Setting*)&Setting_fWortFailSkillUseMagnitude)->Destroy();
  } catch (...) {
    throw;
  }
}
