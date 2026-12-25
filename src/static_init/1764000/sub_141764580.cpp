// name: Setting_fCombatGuardFollowBufferDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4c20 is the setting "fCombatGuardFollowBufferDistance")
// Stores GameSettingCollection setting vtable into global, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4c20;

extern "C" void sub_141764580() {
  try {
    DAT_1420a4c20 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a4c20);
    ((Setting*)&DAT_1420a4c20)->Destroy();
  } catch (...) {
    throw;
  }
}
