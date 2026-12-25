// name: Setting_fKnockbackAgilMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7290 is the setting "fKnockbackAgilMult")
// sub_141767dc0: store SettingT<GameSettingCollection> vptr into global, call getter, vfunc +0x10 registration, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420a7290;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141767dc0() {
  try {
    DAT_1420a7290 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a7290);
    ((Setting*)&DAT_1420a7290)->Destroy();
  } catch (...) {
    throw;
  }
}
