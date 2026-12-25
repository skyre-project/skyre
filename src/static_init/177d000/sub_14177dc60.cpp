// name: Setting_sCorruptContentMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac600 is the setting "sCorruptContentMessage")
// sub_14177dc60: static init of GameSettingCollection SettingT global; register via vfunc +0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* DAT_1420ac600;
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177dc60(void) {
  try {
    *(void**)&DAT_1420ac600 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac600);
    ((Setting*)&DAT_1420ac600)->Destroy();
  } catch (...) {
    throw;
  }
}
