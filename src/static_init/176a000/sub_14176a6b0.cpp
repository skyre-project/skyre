// name: Setting_fVATSGrenadeRangeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7b30 is the setting "fVATSGrenadeRangeMin")
// sub_14176a6b0: init SettingT<GameSettingCollection> global (vtbl store), virtual register call, then dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7b30;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void sub_14176a6b0() {
  try {
    DAT_1420a7b30 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7b30);
    ((Setting*)&DAT_1420a7b30)->Destroy();
  } catch (...) {
    throw;
  }
}
