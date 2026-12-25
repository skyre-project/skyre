// name: Setting_fZKeyMaxForceWeightLow_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa0b0 is the setting "fZKeyMaxForceWeightLow")
// sub_1417750b0: set global vtable ptr, call virtual slot +0x10 on sub_1401499e0() result, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa0b0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417750b0(void) {
  try {
    Setting_fZKeyMaxForceWeightLow = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_fZKeyMaxForceWeightLow);
    ((Setting*)&Setting_fZKeyMaxForceWeightLow)->Destroy();
  } catch (...) {
    throw;
  }
}
