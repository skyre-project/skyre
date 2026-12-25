// name: Setting_sEffectsListDisplayHour_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aefb8 is the setting "sEffectsListDisplayHour")
// Stores SettingT<GameSettingCollection> vftable into global, calls vslot+0x10 on sub_1401499e0() result, then destroys/finalizes the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aefb8;

extern "C" void sub_14177ea70(void) {
  try {
    DAT_1420aefb8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aefb8);
    ((Setting*)&DAT_1420aefb8)->Destroy();
  } catch (...) {
    throw;
  }
}
