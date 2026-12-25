// name: Setting_fCombatTeammateFollowRadiusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4b90 is the setting "fCombatTeammateFollowRadiusMult")
// Stores a vtable pointer into a global, dispatches a virtual call on the object from sub_1401499e0, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4b90;

extern "C" void sub_141765610() {
  try {
    DAT_1420a4b90 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a4b90);
    ((Setting*)&DAT_1420a4b90)->Destroy();
  } catch (...) {
    throw;
  }
}
