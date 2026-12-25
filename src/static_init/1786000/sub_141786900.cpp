// name: Setting_sReturn_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abe20 is the setting "sReturn")
// sub_141786900: set DAT_1420abe20 vtable, register it with the GameSettingCollection singleton, then finalise.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abe20;

extern "C" void sub_141786900() {
  try {
    DAT_1420abe20 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420abe20);
    ((Setting*)&DAT_1420abe20)->Destroy();
  } catch (...) {
    throw;
  }
}
