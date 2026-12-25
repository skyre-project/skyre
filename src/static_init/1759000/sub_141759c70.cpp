// name: Setting_fCombatBlockTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1a90 is the setting "fCombatBlockTimeMax")
// sub_141759c70: stores GameSettingCollection vftable into DAT_1420a1a90, calls vfunc+0x10 on sub_1401499e0() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1a90;

extern "C" void sub_141759c70(void) {
  try {
    DAT_1420a1a90 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1a90);
    ((Setting*)&DAT_1420a1a90)->Destroy();
  } catch (...) {
    throw;
  }
}
