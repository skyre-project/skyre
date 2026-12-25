// name: Setting_iDetectEventLightLevelExterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209efd0 is the setting "iDetectEventLightLevelExterior")
// sub_141757150: stores SettingT<GameSettingCollection> vptr into a global, calls getter + vfunc+0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209efd0;

extern "C" void sub_141757150() {
  try {
    DAT_14209efd0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_14209efd0);
    ((Setting*)&DAT_14209efd0)->Destroy();
  } catch (...) {
    throw;
  }
}
