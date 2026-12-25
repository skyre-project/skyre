// name: Setting_fCombatMagickaRegenRateMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1328 is the setting "fCombatMagickaRegenRateMult")
// sub_141751a70: store SettingT<GameSettingCollection> vftable into global, call getter, virtual dispatch slot 0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1328;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141751a70(void) {
  try {
    DAT_1420a1328 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1328);
    ((Setting*)&DAT_1420a1328)->Destroy();
  } catch (...) {
    throw;
  }
}
