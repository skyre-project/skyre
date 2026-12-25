// name: Setting_fCombatDialogueBleedOutMinElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4d28 is the setting "fCombatDialogueBleedOutMinElapsedTime")
// Stores SettingT<GameSettingCollection> vtable into DAT_1420a4d28, calls its virtual slot +0x10 on the collection singleton, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4d28;

extern "C" void sub_141763c20() {
  try {
    DAT_1420a4d28 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4d28);
    ((Setting*)&DAT_1420a4d28)->Destroy();
  } catch (...) {
    throw;
  }
}
