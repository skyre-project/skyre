// name: Setting_fAICombatNoTargetLOSPriorityMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a67e0 is the setting "fAICombatNoTargetLOSPriorityMult")
// sub_141761470: install GameSettingCollection setting vtable into global, virtual-init via factory result, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a67e0;

extern "C" void sub_141761470(void) {
  try {
    DAT_1420a67e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a67e0);
    ((Setting*)&DAT_1420a67e0)->Destroy();
  } catch (...) {
    throw;
  }
}
