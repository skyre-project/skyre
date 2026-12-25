// name: Setting_iCrimeGoldMurder_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8d30 is the setting "iCrimeGoldMurder")
// sub_141775b50: init static SettingT<GameSettingCollection> global, register via singleton vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a8d30;

extern "C" void sub_141775b50(void) {
  try {
    DAT_1420a8d30 = vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a8d30);
    ((Setting*)&DAT_1420a8d30)->Destroy();
  } catch (...) {
    throw;
  }
}
