// name: Setting_fDetectionLOSDistanceMultInterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f0d8 is the setting "fDetectionLOSDistanceMultInterior")
// sub_1417521f0: stores SettingT<GameSettingCollection> vftable into DAT_14209f0d8, calls a vfunc on the singleton, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f0d8;

extern "C" void sub_1417521f0(void) {
  try {
    DAT_14209f0d8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_14209f0d8);
    ((Setting*)&DAT_14209f0d8)->Destroy();
  } catch (...) {
    throw;
  }
}
