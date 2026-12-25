// name: Setting_fCombatDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7638 is the setting "fCombatDistanceMin")
// Stores a SettingT<GameSettingCollection> vtable into DAT_1420a7638, calls the vtable slot +0x10 on sub_1401499e0()'s result, then calls sub_140fc2320 on the same global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7638;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141764170() {
  try {
    DAT_1420a7638 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7638);
    ((Setting*)&DAT_1420a7638)->Destroy();
  } catch (...) {
    throw;
  }
}
