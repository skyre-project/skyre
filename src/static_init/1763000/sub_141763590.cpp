// name: Setting_fCombatDPSBowSpeedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7c08 is the setting "fCombatDPSBowSpeedMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a7c08[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
// SettingT<GameSettingCollection> global: register with the collection, then tear down
extern "C" void sub_141763590() {
  try {
    *(void**)DAT_1420a7c08 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a7c08);
    ((Setting*)DAT_1420a7c08)->Destroy();
  } catch (...) {
    throw;
  }
}
