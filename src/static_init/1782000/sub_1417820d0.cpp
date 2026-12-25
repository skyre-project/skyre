// name: Setting_sMissingImage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acdb0 is the setting "sMissingImage")
// sub_1417820d0: set global vtable ptr, dispatch slot +0x10 on sub_1401499e0() result, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420acdb0;

extern "C" void sub_1417820d0() {
  try {
    DAT_1420acdb0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420acdb0);
    ((Setting*)&DAT_1420acdb0)->Destroy();
  } catch (...) {
    throw;
  }
}
