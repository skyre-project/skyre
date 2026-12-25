// name: Setting_fCombatThreatExtrudeVelocityThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4f68 is the setting "fCombatThreatExtrudeVelocityThreshold")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4f68;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141765750() {
  try {
    DAT_1420a4f68 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4f68);
    ((Setting*)&DAT_1420a4f68)->Destroy();
  } catch (...) {
    throw;
  }
}
