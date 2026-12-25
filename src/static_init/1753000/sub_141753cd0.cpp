// name: Setting_fLockPickQualityBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fca8 is the setting "fLockPickQualityBase")
// sub_141753cd0: stores SettingT<GameSettingCollection> vtable into global, calls getter + vslot 2, then destroys the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fca8;

extern "C" void sub_141753cd0(void) {
  try {
    DAT_14209fca8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209fca8);
    ((Setting*)&DAT_14209fca8)->Destroy();
  } catch (...) {
    throw;
  }
}
