// name: Setting_fCombatBlockChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1a18 is the setting "fCombatBlockChanceMax")
// sub_1417599f0: store SettingT<GameSettingCollection> vtable into global, vcall +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1a18;

extern "C" void sub_1417599f0() {
  try {
    DAT_1420a1a18 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1a18);
    ((Setting*)&DAT_1420a1a18)->Destroy();
  } catch (...) {
    throw;
  }
}
