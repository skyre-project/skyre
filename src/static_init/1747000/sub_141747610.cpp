// name: Setting_fCombatSneakCrossbowMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b468 is the setting "fCombatSneakCrossbowMult")
// sub_141747610: store vtable into DAT_14207b468, call getter, vcall slot +0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14207b468;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141747610() {
  try {
    DAT_14207b468 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207b468);
    ((Setting*)&DAT_14207b468)->Destroy();
  } catch (...) {
    throw;
  }
}
