// name: Setting_fPickSpring1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fbb8 is the setting "fPickSpring1")
// sub_1417544f0: store SettingT<GameSettingCollection> vtable into global, call vfunc+0x10 on singleton, then tear down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209fbb8;

extern "C" void sub_1417544f0() {
  try {
    DAT_14209fbb8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209fbb8);
    ((Setting*)&DAT_14209fbb8)->Destroy();
  } catch (...) {
    throw;
  }
}
