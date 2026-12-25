// name: Setting_fCombatDetectionDialogueMinElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4de8 is the setting "fCombatDetectionDialogueMinElapsedTime")
// sub_141763860: store SettingT<GameSettingCollection> vftable into global, virtual-call on sub_1401499e0 result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4de8;

extern "C" void sub_141763860() {
  try {
    DAT_1420a4de8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a4de8);
    ((Setting*)&DAT_1420a4de8)->Destroy();
  } catch (...) {
    throw;
  }
}
