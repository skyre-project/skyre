// name: Setting_fHealthDataValue1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077410 is the setting "fHealthDataValue1")
// sub_14173dd30: init SettingT<GameSettingCollection> global vtbl, register via virtual +0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142077410;

extern "C" void sub_14173dd30() {
  try {
    DAT_142077410 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142077410);
    ((Setting*)&DAT_142077410)->Destroy();
  } catch (...) {
    throw;
  }
}
