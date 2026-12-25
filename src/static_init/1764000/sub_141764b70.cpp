// name: Setting_fCombatMissileStickDepth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4aa0 is the setting "fCombatMissileStickDepth")
// Stores a vtable ptr into DAT_1420a4aa0, calls getter + vfunc+0x10 with its address, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4aa0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_141764b70() {
  try {
    DAT_1420a4aa0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a4aa0);
    ((Setting*)&DAT_1420a4aa0)->Destroy();
  } catch (...) {
    throw;
  }
}
