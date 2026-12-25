// name: Setting_fDisenchantSkillUse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9378 is the setting "fDisenchantSkillUse")
// Sets SettingT<GameSettingCollection> vtable on global, calls singleton vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9378;

extern "C" void sub_14176f6b0() {
  try {
    DAT_1420a9378 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&DAT_1420a9378);
    ((Setting*)&DAT_1420a9378)->Destroy();
  } catch (...) {
    throw;
  }
}
