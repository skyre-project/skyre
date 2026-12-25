// name: Setting_sHUDCompleted_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aef10 is the setting "sHUDCompleted")
// Stores SettingT<GameSettingCollection> vtable in global, calls vfunc+0x10 on singleton, then destroys global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420aef10[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177fd80() {
  try {
    *(void**)DAT_1420aef10 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420aef10);
    ((Setting*)DAT_1420aef10)->Destroy();
  } catch (...) {
    throw;
  }
}
