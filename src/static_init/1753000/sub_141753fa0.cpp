// name: Setting_fObjectWeightPickupDetectionMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0560 is the setting "fObjectWeightPickupDetectionMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0560;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void sub_141753fa0(void) {
  try {
    Setting_fObjectWeightPickupDetectionMult = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&Setting_fObjectWeightPickupDetectionMult);
    ((Setting*)&Setting_fObjectWeightPickupDetectionMult)->Destroy();
  } catch (...) { throw; }
}
