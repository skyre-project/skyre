// name: Setting_fBribeScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f660 is the setting "fBribeScale")
// sub_141751750: init global SettingT<GameSettingCollection> vtable, vcall getter result slot+0x10, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209f660;

extern "C" void sub_141751750() {
  try {
    DAT_14209f660 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f660);
    ((Setting*)&DAT_14209f660)->Destroy();
  } catch (...) {
    throw;
  }
}
