// name: Setting_fBribeMoralityMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f6a8 is the setting "fBribeMoralityMult")
// sub_1417516b0: init global GameSetting vftable, call singleton vfunc+0x10 with it, then finalize it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209f6a8;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_1417516b0(void) {
  try {
    DAT_14209f6a8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f6a8);
    ((Setting*)&DAT_14209f6a8)->Destroy();
  } catch (...) {
    throw;
  }
}
