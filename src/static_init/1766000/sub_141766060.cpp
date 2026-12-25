// name: Setting_fDamageSneakAttackMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a70e0 is the setting "fDamageSneakAttackMult")
// sub_141766060: install SettingT<GameSettingCollection> vtable on global, call virtual on singleton, finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a70e0[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141766060(void) {
  try {
    *(void**)DAT_1420a70e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a70e0);
    ((Setting*)DAT_1420a70e0)->Destroy();
  } catch (...) {
    throw;
  }
}
