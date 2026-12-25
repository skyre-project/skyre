// name: Setting_fCombatLineOfSightTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6900 is the setting "fCombatLineOfSightTimer")
// sub_1417648f0: stores SettingT<GameSettingCollection> vtable into DAT_1420a6900, calls vfunc+0x10 on GameSettingCollection singleton, then sub_140fc2320 on the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a6900;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_1417648f0(void) {
  try {
    DAT_1420a6900 = vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a6900);
    ((Setting*)&DAT_1420a6900)->Destroy();
  } catch (...) {
    throw;
  }
}
