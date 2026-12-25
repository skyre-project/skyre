// name: Setting_fCombatMusicPlayerTargetedThreatRatio_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a50a0 is the setting "fCombatMusicPlayerTargetedThreatRatio")
// sub_141764e90: init global Setting vtable slot, virtual-call on singleton, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a50a0;

extern "C" void sub_141764e90(void) {
  try {
    DAT_1420a50a0 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a50a0);
    ((Setting*)&DAT_1420a50a0)->Destroy();
  } catch (...) {
    throw;
  }
}
