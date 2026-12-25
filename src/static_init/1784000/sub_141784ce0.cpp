// name: Setting_sRSMComplexionColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af180 is the setting "sRSMComplexionColor")
// sub_141784ce0: stores settings vtable into DAT_1420af180, calls sub_1401499e0 and vfunc+0x10 on result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420af180;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141784ce0() {
  try {
    DAT_1420af180 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af180);
    ((Setting*)&DAT_1420af180)->Destroy();
  } catch (...) {
    throw;
  }
}
