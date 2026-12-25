// name: Setting_fMagicBoltMaximumDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076b80 is the setting "fMagicBoltMaximumDistance")
// sub_14173cb50: stores GameSettingCollection vtable into a global, calls sub_1401499e0 then vtbl+0x10 on its result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_142076b80;

extern "C" void sub_14173cb50() {
  try {
    DAT_142076b80 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142076b80);
    ((Setting*)&DAT_142076b80)->Destroy();
  } catch (...) {
    throw;
  }
}
