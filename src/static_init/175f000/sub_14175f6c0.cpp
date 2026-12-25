// name: Setting_fCombatRangedMinimumRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1f58 is the setting "fCombatRangedMinimumRange")
// sub_14175f6c0: init DAT_1420a1f58 with SettingT<GameSettingCollection> vtable, call getter, vcall slot 2, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1f58;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175f6c0(void) {
  try {
    DAT_1420a1f58 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1f58);
    ((Setting*)&DAT_1420a1f58)->Destroy();
  } catch (...) {
    throw;
  }
}
