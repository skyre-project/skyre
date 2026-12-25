// name: Setting_fMagicAreaScaleMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaf80 is the setting "fMagicAreaScaleMin")
// sub_141777400: stores SettingT<GameSettingCollection> vtable into global, calls getter + vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420aaf80;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141777400() {
  try {
    DAT_1420aaf80 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aaf80);
    ((Setting*)&DAT_1420aaf80)->Destroy();
  } catch (...) {
    throw;
  }
}
