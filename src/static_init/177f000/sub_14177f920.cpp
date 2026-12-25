// name: Setting_sGenericCraftKeywordName03_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afc90 is the setting "sGenericCraftKeywordName03")
// Static-init thunk: set global Setting vtable, call singleton vfunc+0x10 on it, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420afc90;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14177f920(void) {
  try {
    DAT_1420afc90 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420afc90);
    ((Setting*)&DAT_1420afc90)->Destroy();
  } catch (...) {
    throw;
  }
}
