// name: Setting_fBlinkDelayMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0388 is the setting "fBlinkDelayMax")
// Stores the GameSettingCollection vtable into a global, calls the singleton's vfunc+0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0388;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417890d0() {
  try {
    DAT_1420b0388 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0388);
    ((Setting*)&DAT_1420b0388)->Destroy();
  } catch (...) {
    throw;
  }
}
