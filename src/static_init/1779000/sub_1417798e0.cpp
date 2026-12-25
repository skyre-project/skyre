// name: Setting_fShockCoreColorR_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab5e0 is the setting "fShockCoreColorR")
// sub_1417798e0: init global setting object (vtable store), call singleton vfunc +0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab5e0;

extern "C" void sub_1417798e0(void) {
  try {
    DAT_1420ab5e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ab5e0);
    ((Setting*)&DAT_1420ab5e0)->Destroy();
  } catch (...) {
    throw;
  }
}
