// name: Setting_iClassAgent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9870 is the setting "iClassAgent")
// sub_141775330: set SettingT<GameSettingCollection> vtable global, call singleton vfunc+0x10, dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9870;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141775330() {
  try {
    DAT_1420a9870 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a9870);
    ((Setting*)&DAT_1420a9870)->Destroy();
  } catch (...) {
    throw;
  }
}
