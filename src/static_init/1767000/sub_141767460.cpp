// name: Setting_fGunSpreadIronSightsBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7770 is the setting "fGunSpreadIronSightsBase")
// Stores the SettingT vtable into a global, calls a virtual method on the result with the global's address, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7770;

extern "C" void sub_141767460(void) {
  try {
    DAT_1420a7770 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a7770);
    ((Setting*)&DAT_1420a7770)->Destroy();
  } catch (...) {
    throw;
  }
}
