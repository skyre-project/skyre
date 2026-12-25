// name: Setting_fCombatMaxHoldScore_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6630 is the setting "fCombatMaxHoldScore")
// Stores SettingT vptr into global, calls getter, virtual-dispatches +0x10 with the global's address, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6630;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141764a80(void) {
  try {
    DAT_1420a6630 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6630);
    ((Setting*)&DAT_1420a6630)->Destroy();
  } catch (...) {
    throw;
  }
}
