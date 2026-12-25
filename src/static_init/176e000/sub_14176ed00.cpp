// name: Setting_fCrimeDispMurder_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8e08 is the setting "fCrimeDispMurder")
// sub_14176ed00: install GameSettingCollection vtable in global, call singleton vfunc+0x10, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8e08;

extern "C" void sub_14176ed00(void) {
  try {
    DAT_1420a8e08 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a8e08);
    ((Setting*)&DAT_1420a8e08)->Destroy();
  } catch (...) {
    throw;
  }
}
