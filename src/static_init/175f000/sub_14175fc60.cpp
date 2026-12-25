// name: Setting_fCombatSearchExteriorRadiusMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3a70 is the setting "fCombatSearchExteriorRadiusMax")
// sub_14175fc60: set global SettingT vtable ptr, call getter, virtual dispatch slot 0x10 on result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a3a70;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14175fc60(void) {
  try {
    DAT_1420a3a70 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a3a70);
    ((Setting*)&DAT_1420a3a70)->Destroy();
  } catch (...) {
    throw;
  }
}
