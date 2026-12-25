// name: Setting_sGenericCraftKeywordName09_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afd20 is the setting "sGenericCraftKeywordName09")
// sub_14177fb00: init global SettingT<GameSettingCollection> slot, register via vfunc, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420afd20;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14177fb00() {
  try {
    DAT_1420afd20 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420afd20);
    ((Setting*)&DAT_1420afd20)->Destroy();
  } catch (...) {
    throw;
  }
}
