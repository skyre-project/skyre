// name: Setting_fGunSpreadCondMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7668 is the setting "fGunSpreadCondMult")
// sub_141767230: set global Setting vtable, call getter, virtual dispatch on result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7668;

extern "C" void sub_141767230(void) {
  try {
    DAT_1420a7668 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a7668);
    ((Setting*)&DAT_1420a7668)->Destroy();
  } catch (...) {
    throw;
  }
}
