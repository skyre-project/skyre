// name: Setting_fGunSpreadDriftBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7740 is the setting "fGunSpreadDriftBase")
// sub_141767320: init static GameSettingCollection setting global (vtbl store, vcall +0x10 on singleton, sub_140fc2320 on it)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7740;

extern "C" void sub_141767320() {
  try {
    DAT_1420a7740 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a7740);
    ((Setting*)&DAT_1420a7740)->Destroy();
  } catch (...) {
    throw;
  }
}
