// name: Setting_fDamagePCSkillMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7008 is the setting "fDamagePCSkillMin")
// Sets vtable of global setting, calls getter + vfunc+0x10 dispatch, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a7008[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141765f70() {
  try {
    *(void**)DAT_1420a7008 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a7008);
    ((Setting*)DAT_1420a7008)->Destroy();
  } catch (...) {
    throw;
  }
}
