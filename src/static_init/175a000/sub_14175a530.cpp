// name: Setting_fCombatCloseRangeTrackTargetDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1ef8 is the setting "fCombatCloseRangeTrackTargetDistance")
// Stores SettingT<GameSettingCollection> vtable into global, virtual-calls via registry object, then runs the global's dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1ef8;

extern "C" void sub_14175a530() {
  try {
    DAT_1420a1ef8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1ef8);
    ((Setting*)&DAT_1420a1ef8)->Destroy();
  } catch (...) {
    throw;
  }
}
