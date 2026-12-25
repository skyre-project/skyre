// name: Setting_fMagicCloudSlowdownRate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaff8 is the setting "fMagicCloudSlowdownRate")
// sub_141777950: set DAT_1420aaff8 to a vtable, call a getter, dispatch vslot 0x10 on it, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420aaff8;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141777950() {
  try {
    DAT_1420aaff8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aaff8);
    ((Setting*)&DAT_1420aaff8)->Destroy();
  } catch (...) {
    throw;
  }
}
