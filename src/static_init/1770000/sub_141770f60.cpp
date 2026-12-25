// name: Setting_fLowHealthTutorialPercentage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa398 is the setting "fLowHealthTutorialPercentage")
// sub_141770f60: init static SettingT<GameSettingCollection> global, call vfunc+0x10 on singleton, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420aa398[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141770f60() {
  try {
    *(void**)DAT_1420aa398 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420aa398);
    ((Setting*)DAT_1420aa398)->Destroy();
  } catch (...) {
    throw;
  }
}
