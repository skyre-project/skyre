// name: Setting_fCombatDialogueAvoidThreatDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ed8 is the setting "fCombatDialogueAvoidThreatDistanceMult")
// Stores SettingT<GameSettingCollection> vtable into global, calls getter + vfunc+0x10 on it, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4ed8;

extern "C" void sub_141763a90(void) {
  try {
    DAT_1420a4ed8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4ed8);
    ((Setting*)&DAT_1420a4ed8)->Destroy();
  } catch (...) {
    throw;
  }
}
