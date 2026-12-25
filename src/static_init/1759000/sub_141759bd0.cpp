// name: Setting_fCombatBlockStopDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1af0 is the setting "fCombatBlockStopDistanceMax")
// sub_141759bd0: init SettingT<GameSettingCollection> global vtable slot, virtual-call registration, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1af0;

extern "C" void sub_141759bd0(void) {
  try {
    DAT_1420a1af0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1af0);
    ((Setting*)&DAT_1420a1af0)->Destroy();
  } catch (...) {
    throw;
  }
}
