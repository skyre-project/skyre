// name: Setting_sSpellAdded_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af4e0 is the setting "sSpellAdded")
// sub_141787cb0: stores the GameSettingCollection vtable into a global, calls a virtual method on the result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af4e0;

extern "C" void sub_141787cb0(void) {
  try {
    DAT_1420af4e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af4e0);
    ((Setting*)&DAT_1420af4e0)->Destroy();
  } catch (...) {
    throw;
  }
}
