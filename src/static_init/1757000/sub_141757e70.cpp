// name: Setting_iTrespassWarnings_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0770 is the setting "iTrespassWarnings")
// sub_141757e70: static-init thunk; installs SettingT<GameSettingCollection> vftable into global, registers with singleton, then tears down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a0770[];

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141757e70() {
  try {
    *(void**)DAT_1420a0770 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a0770);
    ((Setting*)DAT_1420a0770)->Destroy();
  } catch (...) {
    throw;
  }
}
