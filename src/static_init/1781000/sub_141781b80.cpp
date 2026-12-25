// name: Setting_sMenuDisplayLevelString_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac330 is the setting "sMenuDisplayLevelString")
// Sets global settings vtable, invokes vfunc+0x10 on singleton, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac330;

extern "C" void sub_141781b80() {
  try {
    DAT_1420ac330 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac330);
    ((Setting*)&DAT_1420ac330)->Destroy();
  } catch (...) {
    throw;
  }
}
