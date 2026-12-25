// name: Setting_sGenericCraftKeywordName07_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afcf0 is the setting "sGenericCraftKeywordName07")
// sub_14177fa60: set SettingT<GameSettingCollection> vtable global, call getter + vfunc+0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afcf0;

extern "C" void sub_14177fa60() {
  try {
    DAT_1420afcf0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420afcf0);
    ((Setting*)&DAT_1420afcf0)->Destroy();
  } catch (...) {
    throw;
  }
}
