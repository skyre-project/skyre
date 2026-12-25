// name: Setting_fCrimeWitnessRegardMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f468 is the setting "fCrimeWitnessRegardMult")
// sub_141751d40: static-init thunk; set SettingT<GameSettingCollection> vtable into global, call factory vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f468;

extern "C" void sub_141751d40() {
  try {
    DAT_14209f468 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209f468);
    ((Setting*)&DAT_14209f468)->Destroy();
  } catch (...) {
    throw;
  }
}
