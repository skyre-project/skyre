// name: Setting_fGunSpreadNPCArmMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a76f8 is the setting "fGunSpreadNPCArmMult")
// sub_141767550: init global SettingT<GameSettingCollection> at 1420a76f8, call GameSettingCollection vfunc+0x10 with it, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a76f8[];

extern "C" void sub_141767550() {
  try {
    DAT_1420a76f8[0] = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a76f8);
    ((Setting*)DAT_1420a76f8)->Destroy();
  } catch (...) {
    throw;
  }
}
