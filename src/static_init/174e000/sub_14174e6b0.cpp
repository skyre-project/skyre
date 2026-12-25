// name: Setting_fMasserAngleFadeStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e5e0 is the setting "fMasserAngleFadeStart")
// sub_14174e6b0: install SettingT<GameSettingCollection> vftable into global, call vfunc+0x10 on sub_1401499e0() result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209e5e0[];

extern "C" void sub_14174e6b0() {
  try {
    *(void**)DAT_14209e5e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14209e5e0);
    ((Setting*)DAT_14209e5e0)->Destroy();
  } catch (...) {
    throw;
  }
}
