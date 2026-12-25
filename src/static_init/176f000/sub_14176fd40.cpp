// name: Setting_fExplosionSourceRefMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9d50 is the setting "fExplosionSourceRefMult")
// sub_14176fd40: set SettingT<GameSettingCollection> vptr on global, register via singleton vfunc+0x10, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a9d50[];

extern "C" void sub_14176fd40() {
  try {
    *(void**)DAT_1420a9d50 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a9d50);
    ((Setting*)DAT_1420a9d50)->Destroy();
  } catch (...) {
    throw;
  }
}
