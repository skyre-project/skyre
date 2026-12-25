// name: Setting_fPickPocketDetected_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1220 is the setting "fPickPocketDetected")
// Stores SettingT<GameSettingCollection> vtable into global, calls singleton getter + virtual on it, then tears down the global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1220;

extern "C" void sub_1417542c0() {
  try {
    DAT_1420a1220 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1220);
    ((Setting*)&DAT_1420a1220)->Destroy();
  } catch (...) {
    throw;
  }
}
