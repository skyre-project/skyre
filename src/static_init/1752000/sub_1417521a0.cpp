// name: Setting_fDetectionLOSDistanceMultExterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f0c0 is the setting "fDetectionLOSDistanceMultExterior")
// Static-init thunk: set SettingT vftable on global, call vfunc +0x10 via sub_1401499e0 result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f0c0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417521a0() {
  try {
    DAT_14209f0c0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f0c0);
    ((Setting*)&DAT_14209f0c0)->Destroy();
  } catch (...) {
    throw;
  }
}
