// name: Setting_fCombatFindLateralAttackLocationDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a31a0 is the setting "fCombatFindLateralAttackLocationDistance")
// Stores a vtable pointer into a global, calls a virtual method on the object from sub_1401499e0, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a31a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175bac0() {
  try {
    DAT_1420a31a0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a31a0);
    ((Setting*)&DAT_1420a31a0)->Destroy();
  } catch (...) {
    throw;
  }
}
