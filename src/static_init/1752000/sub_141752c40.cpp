// name: Setting_fFavorEventStopDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f618 is the setting "fFavorEventStopDistance")
// sub_141752c40: init global GameSetting vtable, virtual-call singleton slot 0x10 with it, then clean it up
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char DAT_14209f618[];
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void sub_141752c40() {
  try {
    *(char**)DAT_14209f618 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14209f618);
    ((Setting*)DAT_14209f618)->Destroy();
  } catch (...) {
    throw;
  }
}
