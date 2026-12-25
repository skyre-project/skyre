// name: Setting_sMenuDisplayNewSave_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac2e8 is the setting "sMenuDisplayNewSave")
// sub_141781bd0: init global setting-vtable slot, call vfunc+0x10 on GameSettingCollection, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420ac2e8;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141781bd0() {
  try {
    DAT_1420ac2e8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac2e8);
    ((Setting*)&DAT_1420ac2e8)->Destroy();
  } catch (...) {
    throw;
  }
}
