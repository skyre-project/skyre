// name: Setting_fDiffMultHPToPCVH_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa5d8 is the setting "fDiffMultHPToPCVH")
// Stores a vtable into DAT_1420aa5d8, calls getter, vcall slot 0x10 on result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420aa5d8;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14176f520() {
  try {
    DAT_1420aa5d8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aa5d8);
    ((Setting*)&DAT_1420aa5d8)->Destroy();
  } catch (...) {
    throw;
  }
}
