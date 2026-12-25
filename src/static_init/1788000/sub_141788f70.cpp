// name: Setting_sYesRestart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac5d0 is the setting "sYesRestart")
// Sets DAT_1420ac5d0 to a SettingT vftable, calls a virtual on the sub-object from sub_1401499e0, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ac5d0;

extern "C" void sub_141788f70() {
  try {
    DAT_1420ac5d0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac5d0);
    ((Setting*)&DAT_1420ac5d0)->Destroy();
  } catch (...) {
    throw;
  }
}
