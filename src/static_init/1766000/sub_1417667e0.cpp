// name: Setting_fDeathForceSpellImpactMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a75c0 is the setting "fDeathForceSpellImpactMult")
// sub_1417667e0: store SettingT vftable into global, call getter, virtual dispatch on it, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a75c0;

extern "C" void sub_1417667e0(void) {
  try {
    DAT_1420a75c0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a75c0);
    ((Setting*)&DAT_1420a75c0)->Destroy();
  } catch (...) {
    throw;
  }
}
