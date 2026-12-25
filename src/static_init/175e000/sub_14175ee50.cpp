// name: Setting_fCombatPathingRefLocationUpdateTimeDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3de8 is the setting "fCombatPathingRefLocationUpdateTimeDistanceMax")
// sub_14175ee50: store SettingT<GameSettingCollection> vtable into global, call getter, vfunc+0x10 register, then destroy the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3de8;

extern "C" void sub_14175ee50() {
  try {
    DAT_1420a3de8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3de8);
    ((Setting*)&DAT_1420a3de8)->Destroy();
  } catch (...) {
    throw;
  }
}
