// name: Setting_sLoadingArea_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af840 is the setting "sLoadingArea")
// sub_1417814a0: static-init thunk; registers SettingT<GameSettingCollection> vtable, calls vfunc+0x10 on collection, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af840;

extern "C" void sub_1417814a0() {
  DAT_1420af840 = SettingT_GameSettingCollection_vftable;
  try {
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af840);
    ((Setting*)&DAT_1420af840)->Destroy();
  } catch (...) {
    throw;
  }
}
