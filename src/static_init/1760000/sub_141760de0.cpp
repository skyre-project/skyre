// name: Setting_fCombatTargetLocationWidthSizeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2390 is the setting "fCombatTargetLocationWidthSizeMult")
// Stores SettingT<GameSettingCollection> vtable into global, calls getter + vslot 0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2390;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141760de0(void) {
  try {
    DAT_1420a2390 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2390);
    ((Setting*)&DAT_1420a2390)->Destroy();
  } catch (...) {
    throw;
  }
}
