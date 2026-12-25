// name: Setting_sSaveSuccessful_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac540 is the setting "sSaveSuccessful")
// sub_141786f40: init global SettingT<GameSettingCollection> vptr, call singleton slot+0x10, then release it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420ac540[];
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141786f40(void) {
  try {
    *(void**)DAT_1420ac540 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420ac540);
    ((Setting*)DAT_1420ac540)->Destroy();
  } catch (...) {
    throw;
  }
}
