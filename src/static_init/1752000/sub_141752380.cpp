// name: Setting_fDetectionUpdateTimeMaxComplex_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f078 is the setting "fDetectionUpdateTimeMaxComplex")
// sub_141752380: installs SettingT<GameSettingCollection> vtable into global, calls getter + vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f078;

extern "C" void sub_141752380(void) {
  try {
    Setting_fDetectionUpdateTimeMaxComplex = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_fDetectionUpdateTimeMaxComplex);
    ((Setting*)&Setting_fDetectionUpdateTimeMaxComplex)->Destroy();
  } catch (...) {
    throw;
  }
}
