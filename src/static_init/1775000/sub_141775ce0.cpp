// name: Setting_iCrimeMaxNumberofDaysinJail_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8e98 is the setting "iCrimeMaxNumberofDaysinJail")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a8e98;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141775ce0(void) {
  try {
    DAT_1420a8e98 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a8e98);
    ((Setting*)&DAT_1420a8e98)->Destroy();
  } catch (...) {
    throw;
  }
}
