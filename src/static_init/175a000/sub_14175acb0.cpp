// name: Setting_fCombatCoverSecondaryThreatMinDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2558 is the setting "fCombatCoverSecondaryThreatMinDistance")
// sub_14175acb0: init global SettingT<GameSettingCollection> vtable slot, register via singleton vfunc +0x10, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2558;

extern "C" void sub_14175acb0(void) {
  try {
    DAT_1420a2558 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a2558);
    ((Setting*)&DAT_1420a2558)->Destroy();
  } catch (...) {
    throw;
  }
}
