// name: Setting_sExit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abe08 is the setting "sExit")
// sub_14177f1f0: static-init thunk; set Setting vtable on DAT_1420abe08, register via singleton vfunc, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abe08;

extern "C" void sub_14177f1f0() {
  try {
    DAT_1420abe08 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420abe08);
    ((Setting*)&DAT_1420abe08)->Destroy();
  } catch (...) {
    throw;
  }
}
