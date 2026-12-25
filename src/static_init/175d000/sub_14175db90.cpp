// name: Setting_fCombatMagicConcentrationAimVariance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2b10 is the setting "fCombatMagicConcentrationAimVariance")
// sub_14175db90: init global settings vtable pointer, dispatch via getter's vfunc+0x10, then finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a2b10;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14175db90(void) {
  try {
    DAT_1420a2b10 = vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a2b10);
    ((Setting*)&DAT_1420a2b10)->Destroy();
  } catch (...) {
    throw;
  }
}
