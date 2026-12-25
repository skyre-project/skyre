// name: Setting_fStaggerShieldMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6120 is the setting "fStaggerShieldMult")
// sub_141769d50: install vtable into DAT_1420a6120, virtual call +0x10 on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a6120[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141769d50() {
  try {
    *(void**)DAT_1420a6120 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a6120);
    ((Setting*)DAT_1420a6120)->Destroy();
  } catch (...) {
    throw;
  }
}
