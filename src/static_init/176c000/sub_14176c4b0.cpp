// name: Setting_fWeaponConditionReloadJam7_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5a30 is the setting "fWeaponConditionReloadJam7")
// Stores a SettingT<GameSettingCollection> vtable in a global, calls a virtual on the singleton, then runs the setting's dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5a30;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176c4b0(void) {
  try {
    DAT_1420a5a30 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5a30);
    ((Setting*)&DAT_1420a5a30)->Destroy();
  } catch (...) {
    throw;
  }
}
