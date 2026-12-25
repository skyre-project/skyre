// name: Setting_fCombatStrafeChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1fd0 is the setting "fCombatStrafeChanceMin")
// Installs the GameSettingCollection setting vftable into a global, registers it via vslot+0x10 on the singleton, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1fd0;

extern "C" void sub_141760890(void) {
  try {
    DAT_1420a1fd0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1fd0);
    ((Setting*)&DAT_1420a1fd0)->Destroy();
  } catch (...) {
    throw;
  }
}
