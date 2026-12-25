// name: Setting_fCombatRangedAimVariance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1bf8 is the setting "fCombatRangedAimVariance")
// sub_14175f350: store SettingT<GameSettingCollection> vtable to global, virtual-call via sub_1401499e0 result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1bf8;

extern "C" void sub_14175f350() {
  try {
    DAT_1420a1bf8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1bf8);
    ((Setting*)&DAT_1420a1bf8)->Destroy();
  } catch (...) {
    throw;
  }
}
