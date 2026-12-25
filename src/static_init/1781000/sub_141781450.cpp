// name: Setting_sLoading_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac528 is the setting "sLoading")
// sub_141781450: init DAT_1420ac528 with SettingT<GameSettingCollection> vtable, call vfunc+0x10 on singleton, then sub_140fc2320 teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac528;

extern "C" void sub_141781450() {
  try {
    DAT_1420ac528 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac528);
    ((Setting*)&DAT_1420ac528)->Destroy();
  } catch (...) {
    throw;
  }
}
