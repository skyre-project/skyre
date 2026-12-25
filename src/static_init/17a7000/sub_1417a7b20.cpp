// name: Setting_fPickMaxAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420bafa8 is the setting "fPickMaxAngle")
// Stores SettingT<GameSettingCollection> vtable into a global, invokes virtual +0x10 on the collection singleton, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420bafa8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417a7b20(void) {
  try {
    DAT_1420bafa8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420bafa8);
    ((Setting*)&DAT_1420bafa8)->Destroy();
  } catch (...) {
    throw;
  }
}
