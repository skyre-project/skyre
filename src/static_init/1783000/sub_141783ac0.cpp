// name: Setting_sOwned_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aee20 is the setting "sOwned")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aee20;

// Stores a vtable into DAT_1420aee20, calls a virtual on the lookup result, then tears the global down.
extern "C" void sub_141783ac0() {
  try {
    DAT_1420aee20 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aee20);
    ((Setting*)&DAT_1420aee20)->Destroy();
  } catch (...) {
    throw;
  }
}
