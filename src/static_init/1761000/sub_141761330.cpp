// name: Setting_iCombatUnloadedActorLastSeenTimeLimit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1700 is the setting "iCombatUnloadedActorLastSeenTimeLimit")
// Sets the global setting-object vtable, invokes a virtual method on the looked-up setting, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1700;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void sub_141761330(void) {
  try {
    DAT_1420a1700 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1700);
    ((Setting*)&DAT_1420a1700)->Destroy();
  } catch (...) {
    throw;
  }
}
