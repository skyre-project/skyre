// name: Setting_fActionPointsRunAndGunMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0d88 is the setting "fActionPointsRunAndGunMult")
// Stores SettingT<GameSettingCollection> vftable into global, calls getter + vslot 0x10 on it, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420b0d88;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14178a950(void) {
  try {
    DAT_1420b0d88 = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420b0d88);
    ((Setting*)&DAT_1420b0d88)->Destroy();
  } catch (...) {
    throw;
  }
}
