// name: Setting_sGenericCraftKeywordName02_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afc78 is the setting "sGenericCraftKeywordName02")
// Stores SettingT<GameSettingCollection> vftable into global, dispatches vfunc+0x10 on singleton, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420afc78;

extern "C" void sub_14177f8d0() {
  try {
    DAT_1420afc78 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420afc78);
    ((Setting*)&DAT_1420afc78)->Destroy();
  } catch (...) {
    throw;
  }
}
