// name: Setting_sFindingContentMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac678 is the setting "sFindingContentMessage")
// Stores SettingT vtable into global, invokes singleton vfunc+0x10 with it, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac678;

extern "C" void sub_14177f560(void) {
  try {
    DAT_1420ac678 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420ac678);
    ((Setting*)&DAT_1420ac678)->Destroy();
  } catch (...) {
    throw;
  }
}
