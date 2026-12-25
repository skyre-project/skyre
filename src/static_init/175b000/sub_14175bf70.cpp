// name: Setting_fCombatFlankingGoalAngleFarMinDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a21f8 is the setting "fCombatFlankingGoalAngleFarMinDistance")
// sub_14175bf70: sets global setting vtable, calls virtual slot +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a21f8;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14175bf70(void) {
  try {
    DAT_1420a21f8 = vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a21f8);
    ((Setting*)&DAT_1420a21f8)->Destroy();
  } catch (...) {
    throw;
  }
}
