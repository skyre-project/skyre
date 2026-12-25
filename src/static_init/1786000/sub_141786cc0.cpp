// name: Setting_sSaveGameNoMasterFilesFound_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac378 is the setting "sSaveGameNoMasterFilesFound")
// Registers the SettingT<GameSettingCollection> static: set vftable, vcall on collection singleton, finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac378;

extern "C" void sub_141786cc0(void) {
  try {
    DAT_1420ac378 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ac378);
    ((Setting*)&DAT_1420ac378)->Destroy();
  } catch (...) {
    throw;
  }
}
