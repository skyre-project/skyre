// name: Setting_fCombatPathingAccelerationMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3d40 is the setting "fCombatPathingAccelerationMult")
// sub_14175ebd0: store SettingT<GameSettingCollection> vftable into DAT_1420a3d40, vcall +0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3d40;

extern "C" void sub_14175ebd0() {
  try {
    DAT_1420a3d40 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a3d40);
    ((Setting*)&DAT_1420a3d40)->Destroy();
  } catch (...) {
    throw;
  }
}
