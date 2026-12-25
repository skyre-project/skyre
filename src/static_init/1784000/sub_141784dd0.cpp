// name: Setting_sRSMDirt_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af198 is the setting "sRSMDirt")
// SettingT<GameSettingCollection> init thunk: set vtable global, notify collection via vslot 0x10, call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af198;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141784dd0(void) {
  try {
    Setting_sRSMDirt = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_sRSMDirt);
    ((Setting*)&Setting_sRSMDirt)->Destroy();
  } catch (...) {
    throw;
  }
}
