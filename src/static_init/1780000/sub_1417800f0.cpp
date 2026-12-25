// name: Setting_sHairColor15_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acff0 is the setting "sHairColor15")
// Initializes global SettingT<GameSettingCollection> vtable slot, registers it via vfunc +0x10 on the collection singleton, then runs its cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acff0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417800f0(void) {
  try {
    DAT_1420acff0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420acff0);
    ((Setting*)&DAT_1420acff0)->Destroy();
  } catch (...) {
    throw;
  }
}
