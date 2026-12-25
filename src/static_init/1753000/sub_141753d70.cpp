// name: Setting_fLockSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fc60 is the setting "fLockSkillMult")
// Sets the GameSettingCollection SettingT vftable into a global, invokes the collection's vfunc+0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209fc60;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141753d70() {
  try {
    DAT_14209fc60 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209fc60);
    ((Setting*)&DAT_14209fc60)->Destroy();
  } catch (...) {
    throw;
  }
}
