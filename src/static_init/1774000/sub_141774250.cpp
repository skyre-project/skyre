// name: Setting_fSprintEncumbranceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa4d0 is the setting "fSprintEncumbranceMult")
// sub_141774250: stores SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on collection, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa4d0;

extern "C" void sub_141774250() {
  try {
    DAT_1420aa4d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420aa4d0);
    ((Setting*)&DAT_1420aa4d0)->Destroy();
  } catch (...) {
    throw;
  }
}
