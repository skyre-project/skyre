// name: Setting_fActionPointsStand_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0b48 is the setting "fActionPointsStand")
// Stores a vtable into a global, calls virtual slot +0x10 on a singleton from sub_1401499e0, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420b0b48;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14178a9a0(void) {
  try {
    DAT_1420b0b48 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b0b48);
    ((Setting*)&DAT_1420b0b48)->Destroy();
  } catch (...) {
    throw;
  }
}
