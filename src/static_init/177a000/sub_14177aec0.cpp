// name: Setting_fStatsSkillsLookAtZ_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeb50 is the setting "fStatsSkillsLookAtZ")
// sub_14177aec0: sets SettingT<GameSettingCollection> vtable global, notifies via vcall +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aeb50;

extern "C" void sub_14177aec0() {
  try {
    DAT_1420aeb50 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aeb50);
    ((Setting*)&DAT_1420aeb50)->Destroy();
  } catch (...) {
    throw;
  }
}
