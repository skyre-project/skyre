// name: Setting_sRemoveCrimeGold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af9f0 is the setting "sRemoveCrimeGold")
// sub_141785e60: init static setting object vtable, invoke vfunc+0x10 on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420af9f0[];
extern "C" char DAT_1417e0360[];
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141785e60() {
  try {
    *(void**)DAT_1420af9f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(DAT_1420af9f0);
    ((Setting*)DAT_1420af9f0)->Destroy();
  } catch (...) {
    throw;
  }
}
