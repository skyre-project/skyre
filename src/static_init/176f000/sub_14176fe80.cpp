// name: Setting_fFastTravelSpeedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa2c0 is the setting "fFastTravelSpeedMult")
// sub_14176fe80: install SettingT<GameSettingCollection> vftable into global, call getter, vfunc+0x10 on result, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420aa2c0[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_14176fe80() {
  try {
    *(void**)DAT_1420aa2c0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420aa2c0);
    ((Setting*)DAT_1420aa2c0)->Destroy();
  } catch (...) {
    throw;
  }
}
