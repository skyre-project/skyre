// name: Setting_fCombatFollowSneakFollowRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4b30 is the setting "fCombatFollowSneakFollowRadius")
// sub_1417643a0: init DAT_1420a4b30 to vtable 0x1417e0360, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4b30;

extern "C" void sub_1417643a0() {
  try {
    DAT_1420a4b30 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a4b30);
    ((Setting*)&DAT_1420a4b30)->Destroy();
  } catch (...) {
    throw;
  }
}
