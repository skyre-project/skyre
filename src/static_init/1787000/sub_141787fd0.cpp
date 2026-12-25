// name: Setting_sSuccessfulSneakAttackEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af6a8 is the setting "sSuccessfulSneakAttackEnd")
// Stores the GameSettingCollection setting vtable into a global, calls a virtual on the sub-object, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af6a8;

extern "C" void sub_141787fd0(void) {
  try {
    DAT_1420af6a8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af6a8);
    ((Setting*)&DAT_1420af6a8)->Destroy();
  } catch (...) {
    throw;
  }
}
