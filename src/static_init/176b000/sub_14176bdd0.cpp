// name: Setting_fWeaponConditionJam5_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5820 is the setting "fWeaponConditionJam5")
// sub_14176bdd0: stores SettingT<GameSettingCollection> vtable into DAT_1420a5820, calls getter + vfunc+0x10 on its result with the global's address, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420a5820[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176bdd0() {
  try {
    *(void**)DAT_1420a5820 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a5820);
    ((Setting*)DAT_1420a5820)->Destroy();
  } catch (...) {
    throw;
  }
}
