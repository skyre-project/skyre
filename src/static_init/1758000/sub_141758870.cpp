// name: Setting_fCombatAdvanceOuterRadiusMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1c88 is the setting "fCombatAdvanceOuterRadiusMax")
// sub_141758870: set global setting vftable, call getter, virtual slot +0x10 on result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1c88;

extern "C" void sub_141758870(void) {
  try {
    DAT_1420a1c88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1c88);
    ((Setting*)&DAT_1420a1c88)->Destroy();
  } catch (...) {
    throw;
  }
}
