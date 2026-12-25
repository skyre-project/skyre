// name: Setting_fDetectionLOSDistanceAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f0a8 is the setting "fDetectionLOSDistanceAngle")
// sub_141752150: stores SettingT vftable into global, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f0a8;

extern "C" void sub_141752150() {
  try {
    DAT_14209f0a8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_14209f0a8);
    ((Setting*)&DAT_14209f0a8)->Destroy();
  } catch (...) {
    throw;
  }
}
