// name: Setting_fCombatFollowRadiusBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4b78 is the setting "fCombatFollowRadiusBase")
// sub_1417642b0: static init, stores SettingT<GameSettingCollection> vtable into DAT_1420a4b78, registers it via getter vfunc+0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a4b78;

extern "C" void sub_1417642b0() {
  try {
    DAT_1420a4b78 = vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a4b78);
    ((Setting*)&DAT_1420a4b78)->Destroy();
  } catch (...) {
    throw;
  }
}
