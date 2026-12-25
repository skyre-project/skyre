// name: Setting_fTrackSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b03a0 is the setting "fTrackSpeed")
// sub_141789c60: init GameSettingCollection setting global, dispatch vfunc +0x10, then sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420b03a0;

extern "C" void sub_141789c60(void) {
  try {
    DAT_1420b03a0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b03a0);
    ((Setting*)&DAT_1420b03a0)->Destroy();
  } catch (...) {
    throw;
  }
}
