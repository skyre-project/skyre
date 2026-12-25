// name: Setting_iPersuasionBribeScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a90a8 is the setting "iPersuasionBribeScale")
// sub_1417764b0: install SettingT<GameSettingCollection> vtable into global, call singleton vfunc+0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a90a8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417764b0() {
  try {
    DAT_1420a90a8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a90a8);
    ((Setting*)&DAT_1420a90a8)->Destroy();
  } catch (...) {
    throw;
  }
}
