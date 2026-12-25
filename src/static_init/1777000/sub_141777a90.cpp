// name: Setting_fMagicDefaultAccumulatingModifierEffectRate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abb20 is the setting "fMagicDefaultAccumulatingModifierEffectRate")
// Static-init thunk: sets global vtable, calls getter, vfunc +0x10 on result, then releases the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abb20;
extern "C" void sub_141777a90() {
  try {
    DAT_1420abb20 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420abb20);
    ((Setting*)&DAT_1420abb20)->Destroy();
  } catch (...) {
    throw;
  }
}
