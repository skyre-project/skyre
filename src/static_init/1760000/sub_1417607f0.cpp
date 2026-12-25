// name: Setting_fCombatStealthPointRegenMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a38d8 is the setting "fCombatStealthPointRegenMult")
// Sets DAT_1420a38d8 vtable to SettingT<GameSettingCollection>, registers it with the singleton via vfunc +0x10, then destroys it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a38d8[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417607f0() {
  try {
    *(void**)DAT_1420a38d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420a38d8);
    ((Setting*)DAT_1420a38d8)->Destroy();
  } catch (...) {
    throw;
  }
}
