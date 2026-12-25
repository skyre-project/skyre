// name: Setting_fCombatAttackAllowedOverrunDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1820 is the setting "fCombatAttackAllowedOverrunDistance")
// sub_1417591d0: init DAT_1420a1820 to SettingT<GameSettingCollection> vtable, virtual-dispatch on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1820;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417591d0() {
  try {
    DAT_1420a1820 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1820);
    ((Setting*)&DAT_1420a1820)->Destroy();
  } catch (...) {
    throw;
  }
}
