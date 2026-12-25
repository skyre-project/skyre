// name: Setting_fVATSTargetFOVMinDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6270 is the setting "fVATSTargetFOVMinDist")
// sub_14176b510: store SettingT<GameSettingCollection> vtable into global, call vfunc+0x10 on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a6270;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176b510() {
  try {
    DAT_1420a6270 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6270);
    ((Setting*)&DAT_1420a6270)->Destroy();
  } catch (...) {
    throw;
  }
}
