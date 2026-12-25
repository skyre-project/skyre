// name: Setting_fPotionT3CalMagMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a92e8 is the setting "fPotionT3CalMagMult")
// sub_1417733a0: installs a vtable into global 0x1420a92e8, registers it via vfunc+0x10 on a singleton, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a92e8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417733a0() {
  try {
    DAT_1420a92e8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a92e8);
    ((Setting*)&DAT_1420a92e8)->Destroy();
  } catch (...) {
    throw;
  }
}
