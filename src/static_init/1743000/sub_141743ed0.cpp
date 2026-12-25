// name: Setting_fTimeSpanSunsetEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a708 is the setting "fTimeSpanSunsetEnd")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14207a708;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141743ed0() {
  try {
    DAT_14207a708 = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_14207a708);
    ((Setting*)&DAT_14207a708)->Destroy();
  } catch (...) {
    throw;
  }
}
