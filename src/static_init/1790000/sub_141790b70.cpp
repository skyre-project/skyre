// name: Setting_fOverShoulderRangedDragonPosZ_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b3e68 is the setting "fOverShoulderRangedDragonPosZ")
// Stores SettingT<GameSettingCollection> vtable into global, calls virtual on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420b3e68;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141790b70() {
  try {
    DAT_1420b3e68 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b3e68);
    ((Setting*)&DAT_1420b3e68)->Destroy();
  } catch (...) {
    throw;
  }
}
