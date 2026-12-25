// name: Setting_fMinAmmoWeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a978 is the setting "fMinAmmoWeight")
// sub_141745d60: init SettingT<GameSettingCollection> global, dispatch vfn+0x10 on singleton, then finalize
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a978;

extern "C" void sub_141745d60() {
  try {
    DAT_14207a978 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_14207a978);
    ((Setting*)&DAT_14207a978)->Destroy();
  } catch (...) {
    throw;
  }
}
