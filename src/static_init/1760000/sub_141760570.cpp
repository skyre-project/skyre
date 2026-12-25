// name: Setting_fCombatStealthPointDetectedEventMaxValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3848 is the setting "fCombatStealthPointDetectedEventMaxValue")
// sub_141760570: init global setting vtable, call singleton vfunc+0x10 with it, then finalize the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3848;

extern "C" void sub_141760570() {
  try {
    DAT_1420a3848 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3848);
    ((Setting*)&DAT_1420a3848)->Destroy();
  } catch (...) {
    throw;
  }
}
