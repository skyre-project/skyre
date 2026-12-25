// name: Setting_fCombatBackoffChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1ec8 is the setting "fCombatBackoffChance")
// Stores vtable ptr into global, invokes vfunc+0x10 on sub_1401499e0() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a1ec8;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141759720() {
  try {
    DAT_1420a1ec8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1ec8);
    ((Setting*)&DAT_1420a1ec8)->Destroy();
  } catch (...) {
    throw;
  }
}
