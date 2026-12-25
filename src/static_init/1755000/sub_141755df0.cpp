// name: Setting_fSneakSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ebb0 is the setting "fSneakSkillMult")
// Sets SettingT global vtable, calls virtual slot +0x10 on sub_1401499e0() result, then runs the setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ebb0;

extern "C" void sub_141755df0(void) {
  try {
    DAT_14209ebb0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_14209ebb0);
    ((Setting*)&DAT_14209ebb0)->Destroy();
  } catch (...) {
    throw;
  }
}
