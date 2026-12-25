// name: Setting_fCombatBlockMaxTargetRetreatVelocity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1a48 is the setting "fCombatBlockMaxTargetRetreatVelocity")
// Static-init thunk: sets the GameSettingCollection setting global's vtable, fetches the collection singleton, registers it via a virtual call, then runs sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a1a48;
extern "C" char desc_1417e0360[];

extern "C" void sub_141759ae0(void) {
  try {
    DAT_1420a1a48 = desc_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a1a48);
    ((Setting*)&DAT_1420a1a48)->Destroy();
  } catch (...) {
    throw;
  }
}
