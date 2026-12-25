// name: Setting_sMultipleDragonSoulCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af048 is the setting "sMultipleDragonSoulCount")
// sub_1417822b0: set SettingT vtable into global, call getter and virtual slot +0x10 with it, then finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af048;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417822b0() {
  try {
    DAT_1420af048 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af048);
    ((Setting*)&DAT_1420af048)->Destroy();
  } catch (...) {
    throw;
  }
}
