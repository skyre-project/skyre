// name: Setting_fCombatSpeakPowerAttackChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5d48 is the setting "fCombatSpeakPowerAttackChance")
// Sets the GameSettingCollection setting vftable into a global, invokes a virtual method on the collection, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a5d48[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417652f0(void) {
  try {
    *(void**)DAT_1420a5d48 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420a5d48);
    ((Setting*)DAT_1420a5d48)->Destroy();
  } catch (...) {
    throw;
  }
}
