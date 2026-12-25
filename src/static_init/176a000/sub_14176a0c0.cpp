// name: Setting_fUnarmedCreatureDPSMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7890 is the setting "fUnarmedCreatureDPSMult")
// sub_14176a0c0: init global setting vtable, virtual call on singleton, then cleanup call.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a7890;

extern "C" void sub_14176a0c0() {
  try {
    DAT_1420a7890 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a7890);
    ((Setting*)&DAT_1420a7890)->Destroy();
  } catch (...) {
    throw;
  }
}
