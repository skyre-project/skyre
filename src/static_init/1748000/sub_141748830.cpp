// name: Setting_fSeenDataUpdateRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b9d8 is the setting "fSeenDataUpdateRadius")
// sub_141748830: init global SettingT<GameSettingCollection> vtable, virtual dispatch on singleton, then release
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14207b9d8;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141748830() {
  try {
    DAT_14207b9d8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207b9d8);
    ((Setting*)&DAT_14207b9d8)->Destroy();
  } catch (...) {
    throw;
  }
}
