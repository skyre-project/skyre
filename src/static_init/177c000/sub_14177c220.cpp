// name: Setting_sAnimationCanNotEquipArmor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aca08 is the setting "sAnimationCanNotEquipArmor")
// Stores SettingT vtable into global, calls virtual +0x10 on sub_1401499e0() result, then tears down global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420aca08;

extern "C" void sub_14177c220(void) {
  try {
    DAT_1420aca08 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aca08);
    ((Setting*)&DAT_1420aca08)->Destroy();
  } catch (...) {
    throw;
  }
}
