// name: Setting_fCombatMinEngageDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5cd0 is the setting "fCombatMinEngageDistance")
// sub_141764ad0: sets DAT_1420a5cd0 to SettingT<GameSettingCollection> vftable, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a5cd0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141764ad0() {
  try {
    DAT_1420a5cd0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a5cd0);
    ((Setting*)&DAT_1420a5cd0)->Destroy();
  } catch (...) {
    throw;
  }
}
