// name: Setting_fMagicTelekinesisMoveBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab1c0 is the setting "fMagicTelekinesisMoveBase")
// sub_141778d50: store SettingT<GameSettingCollection> vtable into DAT_1420ab1c0, call vfunc+0x10 on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ab1c0;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141778d50() {
  try {
    DAT_1420ab1c0 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ab1c0);
    ((Setting*)&DAT_1420ab1c0)->Destroy();
  } catch (...) {
    throw;
  }
}
