// name: Setting_fCombatStrafeDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1fb8 is the setting "fCombatStrafeDistanceMax")
// Stores GameSettingCollection vtable into DAT_1420a1fb8, calls virtual +0x10 on the singleton, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1fb8;

extern "C" void sub_1417608e0(void) {
  try {
    DAT_1420a1fb8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1fb8);
    ((Setting*)&DAT_1420a1fb8)->Destroy();
  } catch (...) {
    throw;
  }
}
