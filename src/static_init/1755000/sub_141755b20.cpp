// name: Setting_fSneakLightExteriorMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ec10 is the setting "fSneakLightExteriorMult")
// Stores SettingT<GameSettingCollection> vtable into global, calls virtual on sub_1401499e0() result, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209ec10;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141755b20() {
  try {
    DAT_14209ec10 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_14209ec10);
    ((Setting*)&DAT_14209ec10)->Destroy();
  } catch (...) {
    throw;
  }
}
