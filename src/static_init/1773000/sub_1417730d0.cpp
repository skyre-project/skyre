// name: Setting_fPotionT1CalDurMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9240 is the setting "fPotionT1CalDurMult")
// sub_1417730d0: init global settings vptr, call getter, virtual-dispatch on it, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9240;

extern "C" void sub_1417730d0() {
  try {
    DAT_1420a9240 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a9240);
    ((Setting*)&DAT_1420a9240)->Destroy();
  } catch (...) {
    throw;
  }
}
