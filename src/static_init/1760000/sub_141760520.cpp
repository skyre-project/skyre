// name: Setting_fCombatStealthPointAttackedMaxValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3830 is the setting "fCombatStealthPointAttackedMaxValue")
// sub_141760520: init global setting vtable, vcall singleton+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3830;

extern "C" void sub_141760520(void) {
  try {
    DAT_1420a3830 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a3830);
    ((Setting*)&DAT_1420a3830)->Destroy();
  } catch (...) {
    throw;
  }
}
