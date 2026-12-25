// name: Setting_fGrenadeThrowHitFractionThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a49f8 is the setting "fGrenadeThrowHitFractionThreshold")
// sub_141766e20: install SettingT<GameSettingCollection> vftable in global, virtual +0x10 call on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a49f8;

extern "C" void sub_141766e20(void) {
  try {
    DAT_1420a49f8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a49f8);
    ((Setting*)&DAT_1420a49f8)->Destroy();
  } catch (...) {
    throw;
  }
}
