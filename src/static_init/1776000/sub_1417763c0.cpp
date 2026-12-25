// name: Setting_iPersuasionBribeCrime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a90d8 is the setting "iPersuasionBribeCrime")
// sub_1417763c0: store SettingT<GameSettingCollection> vftable into global, invoke vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* DAT_1420a90d8;
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417763c0(void) {
  try {
    DAT_1420a90d8 = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a90d8);
    ((Setting*)&DAT_1420a90d8)->Destroy();
  } catch (...) {
    throw;
  }
}
