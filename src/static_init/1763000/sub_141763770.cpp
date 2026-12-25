// name: Setting_fCombatDetectionDialogueIdleMaxElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4e30 is the setting "fCombatDetectionDialogueIdleMaxElapsedTime")
// sub_141763770: stores SettingT<GameSettingCollection> vtable into global, registers it via singleton vcall, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4e30;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141763770() {
  try {
    DAT_1420a4e30 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4e30);
    ((Setting*)&DAT_1420a4e30)->Destroy();
  } catch (...) {
    throw;
  }
}
