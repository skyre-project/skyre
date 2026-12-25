// name: Setting_fAIPursueDistanceLineOfSight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fe58 is the setting "fAIPursueDistanceLineOfSight")
// Stores the GameSettingCollection setting vtable into a global, then calls the getter's vfunc +0x10 and the setting finalizer.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fe58;

extern "C" void sub_1417506c0(void) {
  try {
    Setting_fAIPursueDistanceLineOfSight = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&Setting_fAIPursueDistanceLineOfSight);
    ((Setting*)&Setting_fAIPursueDistanceLineOfSight)->Destroy();
  } catch (...) {
    throw;
  }
}
