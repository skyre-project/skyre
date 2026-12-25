// name: Setting_fCombatMagicInvisibilityDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ea0 is the setting "fCombatMagicInvisibilityDistance")
// sub_14175dfa0: init GameSettingCollection setting vtable global, call getter vfunc, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2ea0;

extern "C" void sub_14175dfa0() {
  try {
    fCombatMagicInvisibilityDistance = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&fCombatMagicInvisibilityDistance);
    ((Setting*)&fCombatMagicInvisibilityDistance)->Destroy();
  } catch (...) {
    throw;
  }
}
