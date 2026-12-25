// name: Setting_fXPLevelUpBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8cb8 is the setting "fXPLevelUpBase")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a8cb8;
extern "C" char DAT_1417e0360[];

// GameSettingCollection setting-vtable init: store vftable, virtual-call singleton, then teardown.
extern "C" void sub_141774c50(void) {
  try {
    DAT_1420a8cb8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a8cb8);
    ((Setting*)&DAT_1420a8cb8)->Destroy();
  } catch (...) {
    throw;
  }
}
