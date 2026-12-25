// name: Setting_sCantEquipPowerArmor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac048 is the setting "sCantEquipPowerArmor")
// Sets DAT_1420ac048 to a vtable, calls a virtual slot +0x10 on sub_1401499e0() result with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac048;

extern "C" void sub_14177ce00(void) {
  try {
    DAT_1420ac048 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac048);
    ((Setting*)&DAT_1420ac048)->Destroy();
  } catch (...) {
    throw;
  }
}
