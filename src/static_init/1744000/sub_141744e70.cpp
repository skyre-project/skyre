// name: Setting_sTimeSpanMidnight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a768 is the setting "sTimeSpanMidnight")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char DAT_14207a768[];
extern "C" char desc_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141744e70() {
  try {
    *(void**)DAT_14207a768 = desc_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14207a768);
    ((Setting*)DAT_14207a768)->Destroy();
  } catch (...) {
    throw;
  }
}
